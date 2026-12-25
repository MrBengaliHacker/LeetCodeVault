/**
 * 74. Search a 2D Matrix
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/search-a-2d-matrix/
 *
 * Summary:
 * Given an m x n integer matrix where each row is sorted and the first element
 * of each row is greater than the last element of the previous row, return true
 * if target is in the matrix, or false otherwise.
 *
 * Constraints:
 * - m == matrix.length
 * - n == matrix[i].length
 * - 1 <= m, n <= 100
 * - -10^4 <= matrix[i][j], target <= 10^4
 *
 *
 * ============================================================
 * Approach: Binary Search on Virtual 1D Array
 * ============================================================
 *
 * Technique:
 * Binary Search — 2D Matrix Flattening
 *
 * Key Idea:
 * Because every row is sorted and picks up where the previous row ended, the
 * entire m x n matrix behaves like one continuous sorted 1D array of size
 * m * n. Run standard binary search from 0 to m * n - 1, converting mid back
 * to 2D coordinates with row = mid / n and col = mid % n.
 *
 * Steps:
 * 1. Let m = number of rows, n = number of columns.
 * 2. Set low = 0 and high = m * n - 1.
 * 3. While low <= high:
 *    - Find mid. Convert it to 2D index: row = mid / n, col = mid % n.
 *    - Let val = matrix[row][col].
 *    - If val == target, return true.
 *    - If val < target, move low = mid + 1 to search the right half.
 *    - Otherwise, move high = mid - 1 to search the left half.
 * 4. Return false if target is not found.
 *
 * Complexity:
 * - Time:  O(log(m * n)) — Halves the virtual 1D array on every step.
 * - Space: O(1)          — Uses only constant extra variables.
 */

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        // Treat the 2D matrix as a flattened 1D sorted array [0, m*n - 1]
        int low = 0;
        int high = m * n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int row = mid / n;
            int col = mid % n;
            int val = matrix[row][col];

            if (val == target) {
                return true;
            } else if (val < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return false;
    }
};