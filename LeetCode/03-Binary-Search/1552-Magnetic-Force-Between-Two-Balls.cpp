/**
 * 1552. Magnetic Force Between Two Balls
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/magnetic-force-between-two-balls/
 *
 * Summary:
 * Given basket positions and m balls, place the m balls into the baskets so
 * that the minimum magnetic force (distance |x - y|) between any two balls is
 * as large as possible. Return that maximum possible minimum force.
 *
 * Constraints:
 * - n == position.length
 * - 2 <= n <= 10^5
 * - 1 <= position[i] <= 10^9
 * - All integers in position are distinct.
 * - 2 <= m <= position.length
 *
 *
 * ============================================================
 * Approach: Binary Search on Answer (Minimum Force)
 * ============================================================
 *
 * Technique:
 * Binary Search — Answer Space (Maximize Minimum)
 *
 * Key Idea:
 * Sort the basket positions first so we can greedily place balls from left to
 * right. The minimum possible force is 1, and the maximum possible force is
 * (maxPos - minPos) / (m - 1). If we can place all m balls with at least `mid`
 * distance apart, we save `mid` and try a larger force to the right. Otherwise,
 * we shrink the search range to the left.
 *
 * Steps:
 * 1. Sort position in ascending order.
 * 2. Set low = 1, high = (position.back() - position.front()) / (m - 1), and ans = 1.
 * 3. While low <= high:
 *    - Pick mid as the test minimum force.
 *    - Use canPlace() to greedily place the first ball at position[0] and each
 *      next ball at the first basket at least `mid` away from the last one.
 *    - If all m balls fit, save ans = mid and move low = mid + 1 to maximize force.
 *    - Otherwise, move high = mid - 1 to try a smaller force.
 * 4. Return ans.
 *
 * Complexity:
 * - Time:  O(n log n + n log D) — Sorting takes O(n log n), and binary search scans
 *                                 all n positions over range D = (max - min) / (m - 1).
 * - Space: O(1) extra           — Uses only constant extra variables (ignoring sort stack).
 */

class Solution {
private:
    bool canPlace(const vector<int>& position, int m, int minForce) {
        int count = 1;                  // Place the first ball at position[0]
        int lastPos = position[0];

        for (int i = 1; i < position.size(); i++) {
            if (position[i] - lastPos >= minForce) {
                count++;
                lastPos = position[i];
                if (count == m) {
                    return true;        // All m balls placed successfully
                }
            }
        }
        return false;
    }

public:
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());

        int low = 1;
        int high = (position.back() - position.front()) / (m - 1);
        int ans = 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (canPlace(position, m, mid)) {
                ans = mid;              // Valid force, try to maximize it
                low = mid + 1;
            } else {
                high = mid - 1;         // Too large, shrink the force
            }
        }

        return ans;
    }
};