/**
 * 4. Median of Two Sorted Arrays
 * Difficulty: Hard
 * Link: https://leetcode.com/problems/median-of-two-sorted-arrays/
 *
 * Summary:
 * Given two sorted arrays `nums1` and `nums2` of size m and n respectively,
 * return the median of the two sorted arrays. The overall run time complexity
 * should be O(log(m + n)).
 *
 * Constraints:
 * - nums1.length == m
 * - nums2.length == n
 * - 0 <= m <= 1000
 * - 0 <= n <= 1000
 * - 1 <= m + n <= 2000
 * - -10^6 <= nums1[i], nums2[i] <= 10^6
 *
 *
 * ============================================================
 * Approach: Binary Search on Partition
 * ============================================================
 *
 * Technique:
 * Binary Search — Partitioning Two Sorted Arrays
 *
 * Key Idea:
 * Always binary search on the smaller array so `cut2` stays in bounds and time
 * is O(log(min(m, n))). Choose a cut `cut1` in `nums1` and `cut2 = half - cut1`
 * in `nums2` so the combined left side holds `(m + n + 1) / 2` elements.
 * The partition is valid when `l1 <= r2 && l2 <= r1`.
 *
 * Steps:
 * 1. If nums1.size() > nums2.size(), swap them so we search the smaller array.
 * 2. Set low = 0, high = m, and half = (m + n + 1) / 2.
 * 3. While low <= high:
 *    - Pick cut1 = low + (high - low) / 2 and cut2 = half - cut1.
 *    - Read border values l1, r1, l2, r2 (use INT_MIN / INT_MAX at edges).
 *    - If l1 <= r2 && l2 <= r1, compute and return the median:
 *      max(l1, l2) for odd length, or (max(l1, l2) + min(r1, r2)) / 2.0 for even.
 *    - If l1 > r2, move high = cut1 - 1 to take fewer elements from nums1.
 *    - Otherwise, move low = cut1 + 1 to take more elements from nums1.
 * 4. Return 0.0 (unreachable for valid sorted inputs).
 *
 * Complexity:
 * - Time:  O(log(min(m, n))) — Binary searches only the smaller array.
 * - Space: O(1)              — Uses only constant extra variables.
 */

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        // Always binary search on the smaller array
        if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int m = nums1.size();
        int n = nums2.size();
        int low = 0, high = m;
        int half = (m + n + 1) / 2;

        while (low <= high) {
            int cut1 = low + (high - low) / 2;
            int cut2 = half - cut1;

            int l1 = (cut1 == 0) ? INT_MIN : nums1[cut1 - 1];
            int r1 = (cut1 == m) ? INT_MAX : nums1[cut1];

            int l2 = (cut2 == 0) ? INT_MIN : nums2[cut2 - 1];
            int r2 = (cut2 == n) ? INT_MAX : nums2[cut2];

            if (l1 <= r2 && l2 <= r1) {
                if ((m + n) % 2 == 1) {
                    return static_cast<double>(max(l1, l2));
                }
                return (max(l1, l2) + min(r1, r2)) / 2.0;
            } else if (l1 > r2) {
                high = cut1 - 1;    // Too many elements from nums1 on the left
            } else {
                low = cut1 + 1;     // Too few elements from nums1 on the left
            }
        }

        return 0.0;
    }
};