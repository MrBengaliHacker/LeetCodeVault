/**
 * 378. Kth Smallest Element in a Sorted Matrix
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/
 *
 * Summary:
 * Given an n x n matrix where each row and each column is sorted in ascending
 * order, return the kth smallest element in the matrix (in sorted order, not
 * the kth distinct element). Memory complexity must be better than O(n^2).
 *
 * Constraints:
 * - n == matrix.length == matrix[i].length
 * - 1 <= n <= 300
 * - -10^9 <= matrix[i][j] <= 10^9
 * - All the rows and columns of matrix are guaranteed to be sorted in non-decreasing order.
 * - 1 <= k <= n^2
 *
 *
 * ============================================================
 * Approach: Binary Search on Value Range + Staircase Count
 * ============================================================
 *
 * Technique:
 * Binary Search — Answer Space (Value Range) + 2D Staircase Counting
 *
 * Key Idea:
 * Instead of searching indices, binary search the value range between the
 * smallest element (matrix[0][0]) and the largest (matrix[n - 1][n - 1]).
 * For each candidate value `mid`, count how many elements in the matrix are
 * <= mid using a bottom-left staircase walk. The smallest value whose count
 * is at least k is guaranteed to be in the matrix and is the kth smallest.
 *
 * Steps:
 * 1. Set low = matrix[0][0] and high = matrix[n - 1][n - 1].
 * 2. While low < high:
 *    - Pick mid = low + (high - low) / 2.
 *    - Call countLessEqual(matrix, mid) starting at bottom-left (n - 1, 0):
 *      - If matrix[row][col] <= mid, all elements above it in this column are
 *        also <= mid, so add (row + 1) to count and move right (col++).
 *      - Otherwise, move up (row--).
 *    - If count < k, move low = mid + 1 (we need a larger value).
 *    - Otherwise, move high = mid (mid could be the answer, try smaller).
 * 3. Return low.
 *
 * Complexity:
 * - Time:  O(n log(max - min)) — Each staircase count is O(n), repeated log(max - min) times.
 * - Space: O(1)                — Uses only constant extra variables.
 */

class Solution {
private:
    int countLessEqual(const vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int row = n - 1;
        int col = 0;
        int count = 0;

        // Start from bottom-left to eliminate a column or row on every step
        while (row >= 0 && col < n) {
            if (matrix[row][col] <= target) {
                count += (row + 1);
                col++;
            } else {
                row--;
            }
        }
        return count;
    }

public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();
        int low = matrix[0][0];
        int high = matrix[n - 1][n - 1];

        while (low < high) {
            int mid = low + (high - low) / 2;
            if (countLessEqual(matrix, mid) < k) {
                low = mid + 1;      // Fewer than k elements <= mid, search higher
            } else {
                high = mid;         // At least k elements <= mid, keep as candidate
            }
        }
        return low;
    }
};