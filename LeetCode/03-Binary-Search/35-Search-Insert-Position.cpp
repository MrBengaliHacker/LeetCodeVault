/**
 * 35. Search Insert Position
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/search-insert-position/
 *
 * Problem:
 * Given a sorted array of distinct integers and a target value, return the
 * index if the target is found. If not, return the index where it would be if
 * it were inserted in order.
 *
 * You must write an algorithm with O(log n) runtime complexity.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: nums = [1,3,5,6], target = 5
 * Output: 2
 *
 * Example 2:
 * Input: nums = [1,3,5,6], target = 2
 * Output: 1
 *
 * Example 3:
 * Input: nums = [1,3,5,6], target = 7
 * Output: 4
 *
 *
 * Constraints:
 * - 1 <= nums.length <= 10^4
 * - -10^4 <= nums[i] <= 10^4
 * - nums contains distinct values sorted in ascending order.
 * - -10^4 <= target <= 10^4
 *
 *
 * ============================================================
 * Approach: Binary Search (Lower Bound)
 * ============================================================
 *
 * Technique:
 * Binary Search — Lower Bound
 *
 * Key Idea:
 * Use binary search to find the first position where an element is greater
 * than or equal to target. If target exists, return its index; otherwise,
 * low points to the correct insertion position when the search ends.
 *
 * Steps:
 * 1. Initialize low = 0 and high = nums.size() - 1.
 * 2. While low <= high:
 *    - Calculate the middle index.
 *    - If nums[mid] equals target, return mid.
 *    - If nums[mid] is smaller than target, search the right half.
 *    - Otherwise, search the left half.
 * 3. Return low as the insertion position when target is not found.
 *
 * Complexity:
 * - Time:  O(log n) — Halves the search space on every step.
 * - Space: O(1)     — Uses only constant auxiliary index variables.
 */

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return low;
    }
};