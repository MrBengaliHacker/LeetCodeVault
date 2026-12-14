/**
 * 81. Search in Rotated Sorted Array II
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/search-in-rotated-sorted-array-ii/
 *
 * Problem:
 * There is an integer array nums sorted in non-decreasing order (not
 * necessarily with distinct values).
 *
 * Before being passed to your function, nums is rotated at an unknown pivot
 * index k (0 <= k < nums.length) such that the resulting array is
 * [nums[k], nums[k+1], ..., nums[n-1], nums[0], nums[1], ..., nums[k-1]]
 * (0-indexed). For example, [0,1,2,4,4,4,5,6,6,7] might be rotated at pivot
 * index 5 and become [4,5,6,6,7,0,1,2,4,4].
 *
 * Given the array nums after the rotation and an integer target, return true if
 * target is in nums, or false if it is not in nums.
 *
 * You must decrease the overall operation steps as much as possible.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: nums = [2,5,6,0,0,1,2], target = 0
 * Output: true
 *
 * Example 2:
 * Input: nums = [2,5,6,0,0,1,2], target = 3
 * Output: false
 *
 *
 * Constraints:
 * - 1 <= nums.length <= 5000
 * - -10^4 <= nums[i] <= 10^4
 * - nums is guaranteed to be rotated at some pivot.
 * - -10^4 <= target <= 10^4
 *
 * Follow up:
 * This problem is similar to Search in Rotated Sorted Array, but nums may
 * contain duplicates. Would this affect the runtime complexity? How and why?
 *
 *
 * ============================================================
 * Approach: Binary Search on Rotated Array with Duplicates
 * ============================================================
 *
 * Technique:
 * Binary Search — Rotated Sorted Array (Duplicates)
 *
 * Key Idea:
 * Just like a normal rotated array, one half is sorted. However, when
 * nums[low], nums[mid], and nums[high] are all equal, we cannot tell which
 * half is sorted. Since mid is not target, we safely move low++ and high--
 * to shrink the range and check again.
 *
 * Steps:
 * 1. Initialize low = 0 and high = nums.size() - 1.
 * 2. While low <= high:
 *    - Find mid. If nums[mid] == target, return true.
 *    - If nums[low] == nums[mid] and nums[mid] == nums[high], move low++ and high--.
 *    - Else if the left half is sorted (nums[low] <= nums[mid]):
 *      - If target is between nums[low] and nums[mid], move high = mid - 1.
 *      - Otherwise, move low = mid + 1.
 *    - Else (the right half is sorted):
 *      - If target is between nums[mid] and nums[high], move low = mid + 1.
 *      - Otherwise, move high = mid - 1.
 * 3. Return false if target is not found.
 *
 * Complexity:
 * - Time:  O(log n) average, O(n) worst case — Degrades to linear when most elements are equal.
 * - Space: O(1)                              — Uses only constant extra variables.
 */

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] == target) return true;

            if (nums[low] == nums[mid] && nums[mid] == nums[high]) {
                low++;
                high--;
                continue;
            }

            if (nums[low] <= nums[mid]) {
                if (nums[low] <= target && target < nums[mid]) {
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            } else {
                if (nums[mid] < target && target <= nums[high]) {
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
        }
        return false;
    }
};