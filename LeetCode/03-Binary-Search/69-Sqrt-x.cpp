/**
 * 69. Sqrt(x)
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/sqrtx/
 *
 * Problem:
 * Given a non-negative integer x, return the square root of x rounded down to
 * the nearest integer. The returned integer should be non-negative as well.
 *
 * You must not use any built-in exponent function or operator.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: x = 4
 * Output: 2
 * Explanation: The square root of 4 is 2, so we return 2.
 *
 * Example 2:
 * Input: x = 8
 * Output: 2
 * Explanation: The square root of 8 is 2.82842..., and since we round it down
 * to the nearest integer, 2 is returned.
 *
 *
 * Constraints:
 * - 0 <= x <= 2^31 - 1
 *
 *
 * ============================================================
 * Approach: Binary Search on Answer Space
 * ============================================================
 *
 * Technique:
 * Binary Search — Answer Space (Upper Bound)
 *
 * Key Idea:
 * Key Idea:
 * Find the largest integer whose square is less than or equal to x.
 * Binary search the possible answer range, moving right when mid is valid
 * and left when it is too large. Use 1LL to safely calculate mid * mid
 * without integer overflow. When the search ends, right is the answer.
 *
 * Steps:
 * 1. If x < 2, return x directly.
 * 2. Initialize left = 1 and right = x / 2.
 * 3. While left <= right:
 *    - Calculate the middle value.
 *    - If mid * mid is less than or equal to x, search the right half.
 *    - Otherwise, search the left half.
 * 4. Return right as the largest valid integer.
 *
 * Complexity:
 * - Time:  O(log x) — Halves the search range on every step.
 * - Space: O(1)     — Uses only constant extra variables.
 */

class Solution {
public:
    int mySqrt(int x) {
        if (x < 2) return x;

        int left = 1;
        int right = x / 2;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (1LL * mid * mid <= x) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return right;
    }
};