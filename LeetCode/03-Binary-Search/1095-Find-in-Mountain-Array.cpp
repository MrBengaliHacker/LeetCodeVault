/**
 * 1095. Find in Mountain Array
 * Difficulty: Hard
 * Link: https://leetcode.com/problems/find-in-mountain-array/
 *
 * Problem:
 * (This problem is an interactive problem.)
 *
 * You are given a mountain array mountainArr. Return the minimum index such
 * that mountainArr.get(index) == target. If such an index does not exist,
 * return -1.
 *
 * You cannot access the mountain array directly. You may only access the array
 * using a MountainArray interface:
 * - MountainArray.get(k) returns the element of the array at index k (0-indexed).
 * - MountainArray.length() returns the length of the array.
 *
 * Submissions making more than 100 calls to MountainArray.get will be judged
 * Wrong Answer.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: mountainArr = [1,2,3,4,5,3,1], target = 3
 * Output: 2
 * Explanation: 3 exists in the array, at index=2 and index=5. Return the
 * minimum index, which is 2.
 *
 * Example 2:
 * Input: mountainArr = [0,1,2,4,2,1], target = 3
 * Output: -1
 * Explanation: 3 does not exist in the array, so we return -1.
 *
 *
 * Constraints:
 * - 3 <= mountainArr.length() <= 10^4
 * - 0 <= target <= 10^9
 * - 0 <= mountainArr.get(index) <= 10^9
 *
 *
 * ============================================================
 * Approach: Find Peak + Binary Search Both Sides
 * ============================================================
 *
 * Technique:
 * Binary Search — Peak Finding + Order-Agnostic Binary Search
 *
 * Key Idea:
 * A mountain array goes up to a peak, then goes down. First find the peak
 * index using binary search. If the peak equals target return it, and if it
 * is smaller than target return -1. Then binary search the ascending left
 * side first (to get the smallest index), and only search the descending right
 * side if target was not found on the left.
 *
 * Steps:
 * 1. Find the peak index in [1, n - 2] by comparing mid with mid + 1.
 * 2. Check mountainArr.get(peak): return peak if equal to target, or -1 if less.
 * 3. Binary search the ascending left side [0, peak - 1]. If found, return it.
 * 4. Otherwise, binary search the descending right side [peak + 1, n - 1].
 *
 * Complexity:
 * - Time:  O(log n) — Runs at most three binary searches.
 * - Space: O(1)     — Uses only constant extra variables.
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int n = mountainArr.length();

        // 1. Find the peak index in [1, n - 2] (peak is strictly inside)
        int low = 1, high = n - 2;
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (mountainArr.get(mid) < mountainArr.get(mid + 1)) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        int peak = low;
        int peakVal = mountainArr.get(peak);

        if (peakVal == target) return peak;
        if (peakVal < target) return -1;

        // 2. Binary search ascending left side [0, peak - 1]
        int leftIdx = binarySearch(mountainArr, target, 0, peak - 1, true);
        if (leftIdx != -1) return leftIdx;

        // 3. Binary search descending right side [peak + 1, n - 1]
        return binarySearch(mountainArr, target, peak + 1, n - 1, false);
    }

private:
    int binarySearch(MountainArray &arr, int target, int low, int high, bool ascending) {
        while (low <= high) {
            int mid = low + (high - low) / 2;
            int val = arr.get(mid);

            if (val == target) return mid;

            if (ascending) {
                if (val < target) low = mid + 1;
                else high = mid - 1;
            } else {
                if (val > target) low = mid + 1;
                else high = mid - 1;
            }
        }
        return -1;
    }
};