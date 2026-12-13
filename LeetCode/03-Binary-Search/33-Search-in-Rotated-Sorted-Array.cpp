/**
 * 33. Search in Rotated Sorted Array
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/search-in-rotated-sorted-array/
 *
 * Problem:
 * There is an integer array nums sorted in ascending order (with distinct values).
 *
 * Prior to being passed to your function, nums is possibly left rotated at an
 * unknown index k (1 <= k < nums.length) such that the resulting array is
 * [nums[k], nums[k+1], ..., nums[n-1], nums[0], nums[1], ..., nums[k-1]]
 * (0-indexed). For example, [0,1,2,4,5,6,7] might be left rotated by 3 indices
 * and become [4,5,6,7,0,1,2].
 *
 * Given the array nums after the possible rotation and an integer target, return
 * the index of target if it is in nums, or -1 if it is not in nums.
 *
 * You must write an algorithm with O(log n) runtime complexity.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: nums = [4,5,6,7,0,1,2], target = 0
 * Output: 4
 *
 * Example 2:
 * Input: nums = [4,5,6,7,0,1,2], target = 3
 * Output: -1
 *
 * Example 3:
 * Input: nums = [1], target = 0
 * Output: -1
 *
 *
 * Constraints:
 * - 1 <= nums.length <= 5000
 * - -10^4 <= nums[i] <= 10^4
 * - All values of nums are unique.
 * - nums is an ascending array that is possibly rotated.
 * - -10^4 <= target <= 10^4
 *
 *
 * ============================================================
 * Approach: Binary Search on Sorted Half
 * ============================================================
 *
 * Technique:
 * Binary Search — Rotated Sorted Array
 *
 * Key Idea:
 * Even when rotated, one half of the array (left to mid, or mid to right) is
 * always sorted. Find which half is sorted first, then check if target is
 * inside that sorted range to decide which half to search next.
 *
 * Steps:
 * 1. Initialize left = 0 and right = nums.size() - 1.
 * 2. While left <= right:
 *    - Find mid. If nums[mid] == target, return mid.
 *    - If the left half is sorted (nums[left] <= nums[mid]):
 *      - If target is between nums[left] and nums[mid], move right = mid - 1.
 *      - Otherwise, move left = mid + 1.
 *    - Else (the right half is sorted):
 *      - If target is between nums[mid] and nums[right], move left = mid + 1.
 *      - Otherwise, move right = mid - 1.
 * 3. Return -1 if target is not found.
 *
 * Complexity:
 * - Time:  O(log n) — Halves the search space on every step.
 * - Space: O(1)     — Uses only constant extra variables.
 */

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                return mid;
            }

            if (nums[left] <= nums[mid]) {
                if (nums[left] <= target && target < nums[mid]) {
                    right = mid - 1;
                } else {
                    left = mid + 1;
                }
            } else {
                if (nums[mid] < target && target <= nums[right]) {
                    left = mid + 1;
                } else {
                    right = mid - 1;
                }
            }
        }

        return -1;
    }
};