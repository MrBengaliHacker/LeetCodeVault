/**
 * 1011. Capacity To Ship Packages Within D Days
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/
 *
 * Summary:
 * Given an array of package weights on a conveyor belt and an integer `days`,
 * find the smallest ship capacity needed to ship all packages in their given
 * order within `days` days without exceeding the capacity on any single day.
 *
 * Constraints:
 * - 1 <= days <= weights.length <= 5 * 10^4
 * - 1 <= weights[i] <= 500
 *
 *
 * ============================================================
 * Approach: Binary Search on Answer (Ship Capacity)
 * ============================================================
 *
 * Technique:
 * Binary Search — Answer Space
 *
 * Key Idea:
 * The minimum possible capacity is the heaviest single package, and the maximum
 * useful capacity is the sum of all packages (shipping everything in 1 day).
 * If a capacity `mid` works within `days`, any larger capacity works too — so
 * we shrink `high = mid` to look for a smaller valid capacity. 
 * Otherwise, we raise `low = mid + 1`.
 *
 * Steps:
 * 1. Set low = max(weights) and high = sum(weights).
 * 2. While low < high:
 *    - Pick mid as the test ship capacity.
 *    - Greedily pack packages in order using canShip() to check if it fits within `days`.
 *    - If it fits, move high = mid to try a smaller capacity.
 *    - Otherwise, move low = mid + 1 to try a larger capacity.
 * 3. Return low.
 *
 * Complexity:
 * - Time:  O(n log S) — Scans all n packages per step over range S = sum - max.
 * - Space: O(1)       — Uses only constant extra variables.
 */

class Solution {
private:
    // Greedy check: can we ship all packages in order within `days` using `capacity`?
    bool canShip(const vector<int>& weights, int days, int capacity) {
        int daysUsed = 1;
        int currentLoad = 0;

        for (int weight : weights) {
            if (currentLoad + weight > capacity) {
                // Current day is full, move this package to the next day
                daysUsed++;
                currentLoad = weight;
                if (daysUsed > days) {
                    return false;
                }
            } else {
                currentLoad += weight;
            }
        }
        return true;
    }

public:
    int shipWithinDays(vector<int>& weights, int days) {
        // Min capacity = heaviest single package; max = all packages in 1 day
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (canShip(weights, days, mid)) {
                // `mid` works, keep it as a candidate and try a smaller capacity
                high = mid;
            } else {
                // `mid` is too small, we must increase capacity
                low = mid + 1;
            }
        }
        return low;
    }
};