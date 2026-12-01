/**
 * 704. Binary Search
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/binary-search/
 *
 * Problem:
 * Given an array of integers nums which is sorted in ascending order, and an
 * integer target, write a function to search target in nums. If target exists,
 * then return its index. Otherwise, return -1.
 *
 * You must write an algorithm with O(log n) runtime complexity.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: nums = [-1,0,3,5,9,12], target = 9
 * Output: 4
 * Explanation: 9 exists in nums and its index is 4
 *
 * Example 2:
 * Input: nums = [-1,0,3,5,9,12], target = 2
 * Output: -1
 * Explanation: 2 does not exist in nums so return -1
 *
 *
 * Constraints:
 * - 1 <= nums.length <= 10^4
 * - -10^4 < nums[i], target < 10^4
 * - All the integers in nums are unique.
 * - nums is sorted in ascending order.
 *
 *
 * ============================================================
 * Approach: Standard Iterative Binary Search
 * ============================================================
 *
 * Technique:
 * Binary Search
 *
 * Key Idea:
 * Since the array is sorted, compare the middle element with target and
 * eliminate the half that cannot contain the target. Repeat until the target
 * is found or the search space becomes empty.
 *
 * Steps:
 * 1. Initialize low = 0 and high = nums.size() - 1.
 * 2. While low <= high:
 *    - Calculate the middle index.
 *    - If nums[mid] equals target, return mid.
 *    - If nums[mid] is smaller than target, search the right half.
 *    - Otherwise, search the left half.
 * 3. Return -1 if target is not found.
 *
 * Complexity:
 * - Time:  O(log n) — Halves the search space on every step.
 * - Space: O(1)     — Uses only a constant amount of extra space.
 */

class Solution {
public:
    int search(vector<int>& nums, int target) {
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

        return -1;
    }
};