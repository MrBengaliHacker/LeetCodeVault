/**
 * 540. Single Element in a Sorted Array
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/single-element-in-a-sorted-array/
 *
 * Problem:
 * You are given a sorted array consisting of only integers where every element
 * appears exactly twice, except for one element which appears exactly once.
 *
 * Return the single element that appears only once.
 *
 * Your solution must run in O(log n) time and O(1) space.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: nums = [1,1,2,3,3,4,4,8,8]
 * Output: 2
 *
 * Example 2:
 * Input: nums = [3,3,7,7,10,11,11]
 * Output: 10
 *
 *
 * Constraints:
 * - 1 <= nums.length <= 10^5
 * - 0 <= nums[i] <= 10^5
 *
 *
 * ============================================================
 * Approach: Binary Search on Even-Odd Index Pairs
 * ============================================================
 *
 * Technique:
 * Binary Search — Index Parity
 *
 * Key Idea:
 * Before the single element, every pair starts at an even index and 
 * ends at an odd index. After the single element, this pattern shifts. 
 * Force mid to be even and check if nums[mid] == nums[mid + 1] — if they match, 
 * the single element is to the right; otherwise, it is at mid or to the left.
 *
 * Steps:
 * 1. Initialize left = 0 and right = nums.size() - 1.
 * 2. While left < right:
 *    - Find mid. If mid is odd, decrement mid by 1 so it is even.
 *    - If nums[mid] == nums[mid + 1], the pair is normal, so move left = mid + 2.
 *    - Otherwise, the pattern already broke, so move right = mid.
 * 3. Return nums[left].
 *
 * Complexity:
 * - Time:  O(log n) — Halves the search space on every step.
 * - Space: O(1)     — Uses only constant extra variables.
 */

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            // Force mid to be even so we always check (even, odd) pairs
            if (mid % 2 == 1) {
                mid--;
            }

            if (nums[mid] == nums[mid + 1]) {
                left = mid + 2;
            } else {
                right = mid;
            }
        }

        return nums[left];
    }
};