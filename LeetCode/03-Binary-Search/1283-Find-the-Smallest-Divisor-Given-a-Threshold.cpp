/**
 * 1283. Find the Smallest Divisor Given a Threshold
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/
 *
 * Summary:
 * Given an array of integers `nums` and an integer `threshold`, choose a positive
 * integer `divisor`, divide every element by it (rounding up), and sum the
 * results. Find the smallest `divisor` such that the sum is less than or equal
 * to `threshold`.
 *
 * Constraints:
 * - 1 <= nums.length <= 5 * 10^4
 * - 1 <= nums[i] <= 10^6
 * - nums.length <= threshold <= 10^6
 *
 *
 * ============================================================
 * Approach: Binary Search on Answer (Smallest Divisor)
 * ============================================================
 *
 * Technique:
 * Binary Search — Answer Space
 *
 * Key Idea:
 * A bigger divisor makes the rounded-up sum smaller (or equal). The smallest
 * possible divisor is 1, and the largest useful divisor is max(nums) (since
 * anything larger gives 1 for every element). If a divisor `mid` gives a sum
 * <= threshold, save `mid` and search left for a smaller valid divisor.
 * Otherwise, search right for a bigger divisor.
 *
 * Steps:
 * 1. Set low = 1, high = max(nums), and ans = high.
 * 2. While low <= high:
 *    - Pick mid as the test divisor.
 *    - Compute the rounded-up sum using calculateSum() with (num + divisor - 1) / divisor.
 *    - If sum <= threshold, save ans = mid and move high = mid - 1 to try a smaller divisor.
 *    - Otherwise, move low = mid + 1 to try a bigger divisor.
 * 3. Return ans.
 *
 * Complexity:
 * - Time:  O(n log m) — Scans all n elements per step over [1, m], where m = max(nums).
 * - Space: O(1)       — Uses only constant extra variables.
 */

class Solution {
private:
    long long calculateSum(const vector<int>& nums, int divisor) {
        long long total = 0;
        for (int num : nums) {
            total += (num + divisor - 1) / divisor;
        }
        return total;
    }

public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (calculateSum(nums, mid) <= threshold) {
                ans = mid;        // Valid divisor, try to find a smaller one
                high = mid - 1;
            } else {
                low = mid + 1;    // Sum too large, need a bigger divisor
            }
        }

        return ans;
    }
};