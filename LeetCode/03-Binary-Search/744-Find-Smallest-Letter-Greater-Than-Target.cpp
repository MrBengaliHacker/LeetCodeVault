/**
 * 744. Find Smallest Letter Greater Than Target
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/find-smallest-letter-greater-than-target/
 *
 * Problem:
 * You are given an array of characters letters that is sorted in non-decreasing
 * order, and a character target. There are at least two different characters in
 * letters.
 *
 * Return the smallest character in letters that is lexicographically greater
 * than target. If such a character does not exist, return the first character
 * in letters.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: letters = ["c","f","j"], target = "a"
 * Output: "c"
 * Explanation: The smallest character that is lexicographically greater than
 * 'a' in letters is 'c'.
 *
 * Example 2:
 * Input: letters = ["c","f","j"], target = "c"
 * Output: "f"
 * Explanation: The smallest character that is lexicographically greater than
 * 'c' in letters is 'f'.
 *
 * Example 3:
 * Input: letters = ["x","x","y","y"], target = "z"
 * Output: "x"
 * Explanation: There are no characters in letters that is lexicographically
 * greater than 'z' so we return letters[0].
 *
 *
 * Constraints:
 * - 2 <= letters.length <= 10^4
 * - letters[i] is a lowercase English letter.
 * - letters is sorted in non-decreasing order.
 * - letters contains at least two different characters.
 * - target is a lowercase English letter.
 *
 *
 * ============================================================
 * Approach: Binary Search (Upper Bound with Wrap-Around)
 * ============================================================
 *
 * Technique:
 * Binary Search — Upper Bound
 *
 * Key Idea:
 * Initialize the answer to letters[0] to handle wrap-around when no letter
 * is greater than target. When a character greater than target is found,
 * store it as a candidate and search the left half for a smaller valid answer..
 *
 * Steps:
 * 1. Initialize left = 0, right = letters.size() - 1, and ans = letters[0].
 * 2. While left <= right:
 *    - Calculate the middle index.
 *    - If letters[mid] is greater than target, update ans and search the left half.
 *    - Otherwise, search the right half.
 * 3. Return ans.
 *
 * Complexity:
 * - Time:  O(log n) — Halves the search space on every step.
 * - Space: O(1)     — Uses only constant extra variables.
 */

class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int left = 0;
        int right = letters.size() - 1;
        char ans = letters[0];

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (letters[mid] > target) {
                ans = letters[mid];
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        return ans;
    }
};