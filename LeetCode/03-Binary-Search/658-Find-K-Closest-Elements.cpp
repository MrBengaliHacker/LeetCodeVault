/**
 * 658. Find K Closest Elements
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/find-k-closest-elements/
 *
 * Problem:
 * Given a sorted integer array arr, two integers k and x, return the k closest
 * integers to x in the array. The result should also be sorted in ascending order.
 *
 * An integer a is closer to x than an integer b if:
 * - |a - x| < |b - x|, or
 * - |a - x| == |b - x| and a < b
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: arr = [1,2,3,4,5], k = 4, x = 3
 * Output: [1,2,3,4]
 *
 * Example 2:
 * Input: arr = [1,1,2,3,4,5], k = 4, x = -1
 * Output: [1,1,2,3]
 *
 *
 * Constraints:
 * - 1 <= k <= arr.length
 * - 1 <= arr.length <= 10^4
 * - arr is sorted in ascending order.
 * - -10^4 <= arr[i], x <= 10^4
 *
 *
 * ============================================================
 * Approach: Binary Search for Window Start Index
 * ============================================================
 *
 * Technique:
 * Binary Search — Window Boundary
 *
 * Key Idea:
 * Since the array is sorted, the k closest numbers sit together as one
 * continuous group of size k. Instead of searching for x, binary search for
 * the starting index of this group. Compare the distance from x to arr[mid]
 * and arr[mid + k] — whichever side is closer tells us which way to shift
 * the window.
 *
 * Steps:
 * 1. Initialize left = 0 and right = arr.size() - k.
 * 2. While left < right:
 *    - Find the middle index mid.
 *    - If arr[mid] is farther from x than arr[mid + k] (x - arr[mid] > arr[mid + k] - x),
 *      move left = mid + 1 to shift the window right.
 *    - Otherwise, move right = mid to keep mid as a possible start.
 * 3. Return the k elements starting at index left.
 *
 * Complexity:
 * - Time:  O(log(n - k) + k) — Binary searches the starting index, then copies k elements.
 * - Space: O(1)              — Uses only constant extra variables (excluding output).
 */

class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int left = 0;
        int right = arr.size() - k;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (x - arr[mid] > arr[mid + k] - x) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        return vector<int>(arr.begin() + left, arr.begin() + left + k);
    }
};