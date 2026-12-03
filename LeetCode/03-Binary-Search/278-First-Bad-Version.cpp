/**
 * 278. First Bad Version
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/first-bad-version/
 *
 * Problem:
 * Given n versions numbered 1 to n and an API bool isBadVersion(version),
 * find the earliest version that fails quality checks. Once a version is bad,
 * every subsequent version is also bad. Minimize the number of API calls.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: n = 5, bad = 4
 * Output: 4
 * Explanation:
 * call isBadVersion(3) -> false
 * call isBadVersion(5) -> true
 * call isBadVersion(4) -> true
 * Then 4 is the first bad version.
 *
 * Example 2:
 * Input: n = 1, bad = 1
 * Output: 1
 *
 *
 * Constraints:
 * - 1 <= bad <= n <= 2^31 - 1
 *
 *
 * ============================================================
 * Approach: Binary Search (First True / Lower Bound)
 * ============================================================
 *
 * Technique:
 * Binary Search — Boundary Convergence
 *
 * Key Idea:
 * Since bad versions follow a monotonic pattern (false followed by true),
 * use binary search to find the first true result. If mid is bad, keep it
 * as a possible answer by moving right to mid. Otherwise, search the right
 * half. When left and right converge, that position is the first bad version.
 *
 * Steps:
 * 1. Initialize left = 1 and right = n.
 * 2. While left < right:
 *    - Calculate the middle index.
 *    - If isBadVersion(mid) is true, move right to mid.
 *    - Otherwise, move left to mid + 1.
 * 3. Return left when both boundaries converge.
 *
 * Complexity:
 * - Time:  O(log n) — Halves the version range on each API call.
 * - Space: O(1)     — Uses only constant auxiliary index variables.
 */

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1;
        int right = n;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (isBadVersion(mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        return left;
    }
};