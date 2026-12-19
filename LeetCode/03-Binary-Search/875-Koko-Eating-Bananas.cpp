/**
 * 875. Koko Eating Bananas
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/koko-eating-bananas/
 *
 * Problem:
 * Koko loves to eat bananas. There are n piles of bananas, the ith pile has
 * piles[i] bananas. The guards have gone and will come back in h hours.
 *
 * Koko can decide her bananas-per-hour eating speed of k. Each hour, she
 * chooses some pile of bananas and eats k bananas from that pile. If the pile
 * has less than k bananas, she eats all of them instead and will not eat any
 * more bananas during this hour.
 *
 * Koko likes to eat slowly but still wants to finish eating all the bananas
 * before the guards return.
 *
 * Return the minimum integer k such that she can eat all the bananas within h hours.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: piles = [3,6,7,11], h = 8
 * Output: 4
 *
 * Example 2:
 * Input: piles = [30,11,23,4,20], h = 5
 * Output: 30
 *
 * Example 3:
 * Input: piles = [30,11,23,4,20], h = 6
 * Output: 23
 *
 *
 * Constraints:
 * - 1 <= piles.length <= 10^4
 * - piles.length <= h <= 10^9
 * - 1 <= piles[i] <= 10^9
 *
 *
 * ============================================================
 * Approach: Binary Search on Answer (Eating Speed)
 * ============================================================
 *
 * Technique:
 * Binary Search — Answer Space
 *
 * Key Idea:
 * Koko's eating speed must be between 1 and the largest pile. If a speed mid
 * lets her finish in h hours or less, any faster speed works too — so we save
 * mid as a possible answer and try a slower speed to the left. Otherwise, we
 * need a faster speed to the right.
 *
 * Steps:
 * 1. Set low = 1, high = max element in piles, and ans = high.
 * 2. While low <= high:
 *    - Pick mid as the test eating speed.
 *    - Calculate totalHours needed to finish all piles (rounding up each pile).
 *    - If totalHours <= h, save ans = mid and move high = mid - 1 to try slower.
 *    - Otherwise, move low = mid + 1 to try faster.
 * 3. Return ans.
 *
 * Complexity:
 * - Time:  O(n log m) — Checks all n piles for each binary search step on [1, m], where m = max pile.
 * - Space: O(1)       — Uses only constant extra variables.
 */

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long totalHours = 0;

            for (int pile : piles) {
                totalHours += pile / mid;
                if (pile % mid != 0) {
                    totalHours++;
                }
            }

            if (totalHours <= h) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};