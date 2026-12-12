/**
 * 154. Find Minimum in Rotated Sorted Array II
 * Difficulty: Hard
 * Link: https://leetcode.com/problems/find-minimum-in-rotated-sorted-array-ii/
 *
 * Problem:
 * Suppose an array of length n sorted in ascending order is rotated between 1
 * and n times. For example, the array nums = [0,1,4,4,5,6,7] might become:
 * - [4,5,6,7,0,1,4] if it was rotated 4 times.
 * - [0,1,4,4,5,6,7] if it was rotated 7 times.
 *
 * Notice that rotating an array [a[0], a[1], a[2], ..., a[n-1]] 1 time results
 * in the array [a[n-1], a[0], a[1], a[2], ..., a[n-2]].
 *
 * Given the sorted rotated array nums that may contain duplicates, return the
 * minimum element of this array.
 *
 * You must decrease the overall operation steps as much as possible.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: nums = [1,3,5]
 * Output: 1
 *
 * Example 2:
 * Input: nums = [2,2,2,0,1]
 * Output: 0
 *
 *
 * Constraints:
 * - n == nums.length
 * - 1 <= n <= 5000
 * - -5000 <= nums[i] <= 5000
 * - nums is sorted and rotated between 1 and n times.
 *
 * Follow up:
 * This problem is similar to Find Minimum in Rotated Sorted Array, but nums may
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
 * Compare nums[mid] with nums[right] to see which side is sorted. 
 * If nums[mid] < nums[right], the minimum is at mid or to its left. 
 * If nums[mid] > nums[right], the minimum must be on the right side. 
 * When both values are equal, we cannot tell which side holds the minimum, 
 * so we safely step right down by 1.
 *
 * Steps:
 * 1. Initialize left = 0 and right = nums.size() - 1.
 * 2. While left < right:
 *    - Find the middle index mid.
 *    - If nums[mid] < nums[right], search the left side including mid (right = mid).
 *    - Else if nums[mid] > nums[right], search the right side (left = mid + 1).
 *    - Otherwise, shrink the search range from the right (right--).
 * 3. Return nums[left].
 *
 * Complexity:
 * - Time:  O(log n) average, O(n) worst case — Degrades to linear when most elements are identical.
 * - Space: O(1)                              — Uses only constant extra variables.
 */

class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] < nums[right]) {
                right = mid;
            } else if (nums[mid] > nums[right]) {
                left = mid + 1;
            } else {
                right--;
            }
        }

        return nums[left];
    }
};