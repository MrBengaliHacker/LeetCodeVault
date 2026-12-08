/**
 * 34. Find First and Last Position of Element in Sorted Array
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/
 *
 * Problem:
 * Given an array of integers nums sorted in non-decreasing order, find the
 * starting and ending position of a given target value.
 *
 * If target is not found in the array, return [-1, -1].
 *
 * You must write an algorithm with O(log n) runtime complexity.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: nums = [5,7,7,8,8,10], target = 8
 * Output: [3,4]
 *
 * Example 2:
 * Input: nums = [5,7,7,8,8,10], target = 6
 * Output: [-1,-1]
 *
 * Example 3:
 * Input: nums = [], target = 0
 * Output: [-1,-1]
 *
 *
 * Constraints:
 * - 0 <= nums.length <= 10^5
 * - -10^9 <= nums[i] <= 10^9
 * - nums is a non-decreasing array.
 * - -10^9 <= target <= 10^9
 *
 *
 * ============================================================
 * Approach: Two Binary Searches (First & Last Occurrence)
 * ============================================================
 *
 * Technique:
 * Binary Search — Lower & Upper Bound
 *
 * Key Idea:
 * Use binary search twice to find the boundaries of the target. 
 * When the target is found, record its index and continue searching left 
 * for the first occurrence or right for the last occurrence. 
 * This handles duplicates without scanning the array linearly.
 *
 * Steps:
 * 1. Create a helper function findBound(nums, target, isFirst):
 *    - Initialize left = 0, right = nums.size() - 1, and bound = -1.
 *    - While left <= right:
 *      - Calculate the middle index.
 *      - If nums[mid] equals target, record its index.
 *        - If finding the first occurrence, search the left half.
 *        - Otherwise, search the right half.
 *      - If nums[mid] is smaller than target, search the right half.
 *      - Otherwise, search the left half.
 *    - Return bound.
 * 2. Call findBound with isFirst = true to find the first occurrence.
 * 3. If the first occurrence is -1, return {-1, -1}.
 * 4. Call findBound with isFirst = false to find the last occurrence.
 * 5. Return {first, last}.
 *
 * Complexity:
 * - Time:  O(log n) — Runs at most two binary searches over the array.
 * - Space: O(1)     — Uses only constant extra variables.
 */

class Solution {
private:
    int findBound(const vector<int>& nums, int target, bool isFirst) {
        int left = 0;
        int right = nums.size() - 1;
        int bound = -1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                bound = mid;
                if (isFirst) {
                    right = mid - 1;
                } else {
                    left = mid + 1;
                }
            } else if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return bound;
    }

public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = findBound(nums, target, true);
        if (first == -1) {
            return {-1, -1};
        }

        int last = findBound(nums, target, false);
        return {first, last};
    }
};