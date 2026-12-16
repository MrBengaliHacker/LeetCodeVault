/**
 * 852. Peak Index in a Mountain Array
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/peak-index-in-a-mountain-array/
 *
 * Problem:
 * You are given an integer mountain array arr of length n where the values
 * increase to a peak element and then decrease.
 *
 * Return the index of the peak element.
 *
 * Your task is to solve it in O(log(n)) time complexity.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: arr = [0,1,0]
 * Output: 1
 *
 * Example 2:
 * Input: arr = [0,2,1,0]
 * Output: 1
 *
 * Example 3:
 * Input: arr = [0,10,5,2]
 * Output: 1
 *
 *
 * Constraints:
 * - 3 <= arr.length <= 10^5
 * - 0 <= arr[i] <= 10^6
 * - arr is guaranteed to be a mountain array.
 *
 *
 * ============================================================
 * Approach: Binary Search on Mountain Slope
 * ============================================================
 *
 * Technique:
 * Binary Search — Peak Finding
 *
 * Key Idea:
 * Compare arr[mid] with its right neighbor arr[mid + 1]. If arr[mid] is smaller,
 * we are still climbing the mountain, so the peak must be to the right.
 * Otherwise, we are at the peak or going down, so the peak is at mid or to
 * its left.
 *
 * Steps:
 * 1. Initialize left = 0 and right = arr.size() - 1.
 * 2. While left < right:
 *    - Find mid.
 *    - If arr[mid] < arr[mid + 1], move left = mid + 1 to climb right.
 *    - Otherwise, move right = mid to keep mid as a possible peak.
 * 3. Return left.
 *
 * Complexity:
 * - Time:  O(log n) — Halves the search space on every step.
 * - Space: O(1)     — Uses only constant extra variables.
 */

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int left = 0;
        int right = arr.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (arr[mid] < arr[mid + 1]) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        return left;
    }
};