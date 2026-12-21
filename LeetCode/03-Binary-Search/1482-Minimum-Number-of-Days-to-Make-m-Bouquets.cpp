/**
 * 1482. Minimum Number of Days to Make m Bouquets
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/
 *
 * Summary:
 * Given an array `bloomDay` where `bloomDay[i]` is the day flower `i` blooms,
 * find the minimum number of days to wait to make `m` bouquets, where each
 * bouquet requires `k` adjacent bloomed flowers. Return -1 if impossible.
 *
 * Constraints:
 * - bloomDay.length == n
 * - 1 <= n <= 10^5
 * - 1 <= bloomDay[i] <= 10^9
 * - 1 <= m <= 10^6
 * - 1 <= k <= n
 *
 *
 * ============================================================
 * Approach: Binary Search on Answer (Minimum Days)
 * ============================================================
 *
 * Technique:
 * Binary Search — Answer Space
 *
 * Key Idea:
 * First check if we have enough flowers in total (`m * k <= n`). The earliest
 * possible answer is the smallest bloom day, and the latest is the largest.
 * If we can make `m` bouquets by `mid` days, any later day works too — so we
 * save `mid` and search left for a smaller day. Otherwise, we search right.
 *
 * Steps:
 * 1. If (long long)m * k > bloomDay.size(), return -1.
 * 2. Set low = min(bloomDay), high = max(bloomDay), and ans = high.
 * 3. While low <= high:
 *    - Pick mid as the test day.
 *    - Use canMake() to count adjacent bloomed flowers and see if we can form `m` bouquets.
 *    - If yes, save ans = mid and move high = mid - 1 to try an earlier day.
 *    - Otherwise, move low = mid + 1 to wait more days.
 * 4. Return ans.
 *
 * Complexity:
 * - Time:  O(n log D) — Scans all n flowers per step over range D = max - min day.
 * - Space: O(1)       — Uses only constant extra variables.
 */

class Solution {
private:
    // Checks if we can make at least m bouquets by 'day'
    bool canMake(const vector<int>& bloomDay, int day, int m, int k) {
        int bouquets = 0;
        int consecutive = 0;

        for (int b : bloomDay) {
            if (b <= day) {
                consecutive++;
                // Formed 1 complete bouquet of k adjacent flowers
                if (consecutive == k) {
                    bouquets++;
                    consecutive = 0;
                }
            } else {
                // Unbloomed flower breaks the adjacent streak
                consecutive = 0;
            }
            if (bouquets >= m) return true;
        }
        return false;
    }

public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        // Not enough flowers in total (use long long to avoid overflow)
        if ((long long)m * k > bloomDay.size()) return -1;

        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (canMake(bloomDay, mid, m, k)) {
                ans = mid;        // This day works, try to find a smaller day
                high = mid - 1;
            } else {
                low = mid + 1;    // Too few flowers bloomed, wait more days
            }
        }
        return ans;
    }
};