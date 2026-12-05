/**
 * 367. Valid Perfect Square
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/valid-perfect-square/
 *
 * Problem:
 * Given a positive integer num, return true if num is a perfect square or
 * false otherwise.
 *
 * A perfect square is an integer that is the square of an integer. In other
 * words, it is the product of some integer with itself.
 *
 * You must not use any built-in library function, such as sqrt.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: num = 16
 * Output: true
 * Explanation: We return true because 4 * 4 = 16 and 4 is an integer.
 *
 * Example 2:
 * Input: num = 14
 * Output: false
 * Explanation: We return false because 3.742 * 3.742 = 14 and 3.742 is not an
 * integer.
 *
 *
 * Constraints:
 * - 1 <= num <= 2^31 - 1
 *
 *
 * ============================================================
 * Approach: Binary Search on Answer Space
 * ============================================================
 *
 * Technique:
 * Binary Search — Exact Match in Answer Space
 *
 * Key Idea:
 * Search for an integer whose square equals num. Since the possible answer
 * lies between 1 and num / 2 for num > 1, use binary search to narrow the range.
 * Compare the square of mid with num to decide which half to search.
 *
 * Steps:
 * 1. If num == 1, return true.
 * 2. Initialize left = 1 and right = num / 2.
 * 3. While left <= right:
 *    - Calculate the middle value.
 *    - Compute its square using 64-bit integer arithmetic.
 *    - If the square equals num, return true.
 *    - If the square is smaller, search the right half.
 *    - Otherwise, search the left half.
 * 4. Return false if no perfect square is found.
 *
 * Complexity:
 * - Time:  O(log n) — Halves the search range on every step.
 * - Space: O(1)     — Uses only constant extra variables.
 */

class Solution {
public:
    bool isPerfectSquare(int num) {
        if (num == 1) return true;

        int left = 1;
        int right = num / 2;

        while (left <= right) {
            int mid = left + (right - left) / 2;
            long long sq = 1LL * mid * mid;

            if (sq == num) {
                return true;
            } else if (sq < num) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return false;
    }
};