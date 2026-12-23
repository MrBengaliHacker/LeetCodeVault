/**
 * 410. Split Array Largest Sum
 * Difficulty: Hard
 * Link: https://leetcode.com/problems/split-array-largest-sum/
 *
 * Summary:
 * Given an integer array `nums` and an integer `k`, split `nums` into `k`
 * non-empty contiguous subarrays such that the largest sum among these
 * subarrays is minimized. Return that minimized largest sum.
 *
 * Constraints:
 * - 1 <= nums.length <= 1000
 * - 0 <= nums[i] <= 10^6
 * - 1 <= k <= min(50, nums.length)
 *
 *
 * ============================================================
 * Approach: Binary Search on Answer (Largest Subarray Sum)
 * ============================================================
 *
 * Technique:
 * Binary Search — Answer Space
 *
 * Key Idea:
 * The smallest possible max sum is the largest single element in nums, and the
 * largest useful max sum is the sum of all elements (1 subarray). If we can
 * split nums into k or fewer subarrays without any subarray exceeding `mid`,
 * any larger limit works too — so we keep `mid` and search left for a smaller
 * limit. Otherwise, we need a larger limit to the right.
 *
 * Steps:
 * 1. Set low = max(nums) and high = sum(nums).
 * 2. While low < high:
 *    - Pick mid as the test maximum subarray sum.
 *    - Use canSplit() to greedily pack elements into subarrays without exceeding mid.
 *    - If it fits in <= k subarrays, move high = mid to try a smaller limit.
 *    - Otherwise, move low = mid + 1 to allow a larger limit.
 * 3. Return low.
 *
 * Complexity:
 * - Time:  O(n log S) — Scans all n elements per step over range S = sum - max.
 * - Space: O(1)       — Uses only constant extra variables.
 */

class Solution {
public:
    bool canSplit(const vector<int>& nums, int k, long long maxSum) {
        int subarrays = 1;
        long long currentSum = 0;

        for (int num : nums) {
            if (currentSum + num > maxSum) {
                // Start a new subarray when adding num exceeds maxSum
                subarrays++;
                currentSum = num;
                if (subarrays > k) return false;
            } else {
                currentSum += num;
            }
        }
        return true;
    }

    int splitArray(vector<int>& nums, int k) {
        long long low = 0, high = 0;
        for (int num : nums) {
            low = max(low, (long long)num);
            high += num;
        }

        while (low < high) {
            long long mid = low + (high - low) / 2;
            if (canSplit(nums, k, mid)) {
                high = mid;      // Valid limit, keep it and try smaller
            } else {
                low = mid + 1;   // Needs more than k subarrays, increase limit
            }
        }

        return low;
    }
};