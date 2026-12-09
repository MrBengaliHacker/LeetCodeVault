/**
 * 1539. Kth Missing Positive Number
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/kth-missing-positive-number/
 *
 * Problem:
 * Given an array arr of positive integers sorted in a strictly increasing order,
 * and an integer k.
 *
 * Return the kth positive integer that is missing from this array.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: arr = [2,3,4,7,11], k = 5
 * Output: 9
 * Explanation: The missing positive integers are [1,5,6,8,9,10,12,13,...]. 
 * The 5th missing positive integer is 9.
 *
 * Example 2:
 * Input: arr = [1,2,3,4], k = 2
 * Output: 6
 * Explanation: The missing positive integers are [5,6,7,...]. 
 * The 2nd missing positive integer is 6.
 *
 *
 * Constraints:
 * - 1 <= arr.length <= 1000
 * - 1 <= arr[i] <= 1000
 * - 1 <= k <= 1000
 * - arr[i] < arr[j] for 1 <= i < j <= arr.length
 *
 * Follow up:
 * Could you solve this problem in less than O(n) complexity?
 *
 *
 * ============================================================
 * Approach: Binary Search on Missing Count
 * ============================================================
 *
 * Technique:
 * Binary Search — Lower Bound
 *
 * Key Idea:
 * Normally, index mid should hold the number (mid + 1). So the count of
 * missing numbers before arr[mid] is simply arr[mid] - (mid + 1). 
 * Use binary search to find the first position where at least k numbers are
 * missing. After the loop ends, low + k gives the exact kth missing number.
 *
 * Steps:
 * 1. Initialize low = 0 and high = arr.size() - 1.
 * 2. While low <= high:
 *    - Find the middle index and count missing numbers: arr[mid] - (mid + 1).
 *    - If fewer than k numbers are missing, search the right half.
 *    - Otherwise, search the left half.
 * 3. Return low + k.
 *
 * Complexity:
 * - Time:  O(log n) — Halves the search space on each step.
 * - Space: O(1)     — Uses only constant extra variables.
 */

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0;
        int high = arr.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int missing = arr[mid] - (mid + 1);

            if (missing < k) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return low + k;
    }
};