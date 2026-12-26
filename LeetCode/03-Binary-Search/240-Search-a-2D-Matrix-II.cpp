/**
 * 240. Search a 2D Matrix II
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/search-a-2d-matrix-ii/
 *
 * Summary:
 * Write an efficient algorithm that searches for a value `target` in an m x n
 * integer matrix where each row is sorted ascending from left to right and each
 * column is sorted ascending from top to bottom.
 *
 * Constraints:
 * - m == matrix.length
 * - n == matrix[i].length
 * - 1 <= m, n <= 300
 * - -10^9 <= matrix[i][j] <= 10^9
 * - All the integers in each row are sorted in ascending order.
 * - All the integers in each column are sorted in ascending order.
 * - -10^9 <= target <= 10^9
 *
 *
 * ============================================================
 * Approach: Staircase Search from Top-Right Corner
 * ============================================================
 *
 * Technique:
 * Binary Search / 2D Matrix Elimination (Staircase Search)
 *
 * Key Idea:
 * Start at the top-right corner (row = 0, col = n - 1). Because values decrease
 * to the left and increase downward, every comparison lets us eliminate an
 * entire row or column: if the current value is greater than target, move left;
 * if it is smaller, move down.
 *
 * Steps:
 * 1. Let m = number of rows, n = number of columns.
 * 2. Initialize row = 0 and col = n - 1 (top-right corner).
 * 3. While row < m and col >= 0:
 *    - If matrix[row][col] == target, return true.
 *    - If matrix[row][col] > target, decrement col to eliminate the current column.
 *    - Otherwise, increment row to eliminate the current row.
 * 4. Return false if target is not found.
 *
 * Complexity:
 * - Time:  O(m + n) — Eliminates one row or column on each step.
 * - Space: O(1)     — Uses only constant extra variables.
 */

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int row = 0;
        int col = n - 1;

        while (row < m && col >= 0) {
            if (matrix[row][col] == target) {
                return true;
            } else if (matrix[row][col] > target) {
                col--;  // eliminate the current column
            } else {
                row++;  // eliminate the current row
            }
        }

        return false;
    }
};