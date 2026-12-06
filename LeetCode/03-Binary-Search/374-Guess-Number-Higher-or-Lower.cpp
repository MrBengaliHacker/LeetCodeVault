/**
 * 374. Guess Number Higher or Lower
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/guess-number-higher-or-lower/
 *
 * Problem:
 * We are playing the Guess Game. I pick a number from 1 to n, and you have to
 * guess which number I picked. Every time you guess wrong, I will tell you
 * whether the picked number is higher or lower than your guess using a
 * pre-defined API int guess(int num):
 * - -1: Your guess is higher than the number I picked (num > pick).
 * -  1: Your guess is lower than the number I picked (num < pick).
 * -  0: Your guess is equal to the number I picked (num == pick).
 *
 * Return the number that I picked.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: n = 10, pick = 6
 * Output: 6
 *
 * Example 2:
 * Input: n = 1, pick = 1
 * Output: 1
 *
 * Example 3:
 * Input: n = 2, pick = 1
 * Output: 1
 *
 *
 * Constraints:
 * - 1 <= n <= 2^31 - 1
 * - 1 <= pick <= n
 *
 *
 * ============================================================
 * Approach: Standard Iterative Binary Search
 * ============================================================
 *
 * Technique:
 * Binary Search — API-Based Search
 *
 * Key Idea:
 * Use the guess API to compare the middle number with the picked number.
 * If the guess is too high, search the left half. If it is too low,
 * search the right half. If the guess is correct, return it.
 *
 * Steps:
 * 1. Initialize left = 1 and right = n.
 * 2. While left <= right:
 *    - Calculate the middle number and call guess(mid).
 *    - If the result is 0, return mid.
 *    - If the result is -1, search the left half.
 *    - Otherwise, search the right half.
 * 3. Return -1 if the number is not found.
 *
 * Complexity:
 * - Time:  O(log n) — Halves the search range on every API call.
 * - Space: O(1)     — Uses only constant extra variables.
 */

/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int left = 1;
        int right = n;

        while (left <= right) {
            int mid = left + (right - left) / 2;
            int result = guess(mid);

            if (result == 0) {
                return mid;
            } else if (result < 0) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        return -1;
    }
};