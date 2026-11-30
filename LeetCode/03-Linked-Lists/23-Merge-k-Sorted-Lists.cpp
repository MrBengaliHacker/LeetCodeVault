/**
 * 23. Merge k Sorted Lists
 * Difficulty: Hard
 * Link: https://leetcode.com/problems/merge-k-sorted-lists/
 *
 * Problem:
 * You are given an array of k linked-lists lists, each linked-list is sorted
 * in ascending order.
 *
 * Merge all the linked-lists into one sorted linked-list and return it.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: lists = [[1,4,5],[1,3,4],[2,6]]
 * Output: [1,1,2,3,4,4,5,6]
 * Explanation: The linked-lists are:
 * [
 *   1->4->5,
 *   1->3->4,
 *   2->6
 * ]
 * merging them into one sorted linked list:
 * 1->1->2->3->4->4->5->6
 *
 * Example 2:
 * Input: lists = []
 * Output: []
 *
 * Example 3:
 * Input: lists = [[]]
 * Output: []
 *
 *
 * Constraints:
 * - k == lists.length
 * - 0 <= k <= 10^4
 * - 0 <= lists[i].length <= 500
 * - -10^4 <= lists[i][j] <= 10^4
 * - lists[i] is sorted in ascending order.
 * - The sum of lists[i].length will not exceed 10^4.
 *
 *
 * ============================================================
 * Approach 1: Iterative Pairwise Divide & Conquer (Optimal Space)
 * ============================================================
 *
 * Technique:
 * Divide and Conquer + Pairwise Sorted List Merging
 *
 * Key Idea:
 * Merge the linked lists in pairs. After each pass, 
 * double the interval between lists being merged. 
 * Continue until all lists are combined into one sorted list.
 *
 * Steps:
 * 1. Get the number of linked lists, k. Return nullptr if there are no lists.
 * 2. Start with an interval of 1.
 * 3. Merge each pair of lists separated by the current interval.
 * 4. Store each merged list at the first list's position.
 * 5. Double the interval and repeat until all lists are merged.
 * 6. Return lists[0].
 *
 * Complexity:
 * - Time:  O(N log k) — There are log k passes, and each pass processes all N nodes.
 * - Space: O(1)       — Merges existing nodes using pointer manipulation..
 *
 *
 * ============================================================
 * Approach 2: Min-Heap (Priority Queue)
 * ============================================================
 *
 * Technique:
 * Min-Heap (Priority Queue) + K-Way Merging + Dummy Node
 *
 * Key Idea:
 * Keep the smallest available node from each list in a min-heap. 
 * Repeatedly take the smallest node, add it to the result, and 
 * insert its next node into the heap.
 *
 * Steps:
 * 1. Create a min-heap that compares nodes by their values.
 * 2. Insert the head of every non-empty list into the heap.
 * 3. Create a dummy node and use a tail pointer to build the result.
 * 4. While the heap is not empty:
 *    - Remove the node with the smallest value.
 *    - Attach it to the result list.
 *    - Insert its next node into the heap if one exists.
 * 5. Return dummy.next.
 *
 * Complexity:
 * - Time:  O(N log k) — Each node is inserted and removed from the heap once.
 * - Space: O(k)       — The heap stores at most one node from each list.
 */

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
private:
    ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* tail = &dummy;

        while (l1 != nullptr && l2 != nullptr) {
            if (l1->val <= l2->val) {
                tail->next = l1;
                l1 = l1->next;
            } else {
                tail->next = l2;
                l2 = l2->next;
            }
            tail = tail->next;
        }

        tail->next = (l1 != nullptr) ? l1 : l2;
        return dummy.next;
    }

public:
    // Approach 1: Optimal Space — Iterative Pairwise Divide & Conquer (O(1) Space)
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k = lists.size();
        if (k == 0) return nullptr;

        // Pairwise merge with doubling interval: 1, 2, 4, 8...
        for (int interval = 1; interval < k; interval *= 2) {
            for (int i = 0; i + interval < k; i += interval * 2) {
                lists[i] = mergeTwoLists(lists[i], lists[i + interval]);
            }
        }

        return lists[0];
    }

    
    // Approach 2: Min-Heap / Priority Queue (O(k) Space)
    ListNode* mergeKListsHeap(vector<ListNode*>& lists) {
        // Min-heap comparing nodes by their value
        auto cmp = [](ListNode* a, ListNode* b) {
            return a->val > b->val;
        };
        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> minHeap(cmp);

        // Push the head of each non-empty linked list into the heap
        for (ListNode* head : lists) {
            if (head != nullptr) {
                minHeap.push(head);
            }
        }

        ListNode dummy(0);
        ListNode* tail = &dummy;

        // Extract the smallest node and push its next node into the heap
        while (!minHeap.empty()) {
            ListNode* smallest = minHeap.top();
            minHeap.pop();

            tail->next = smallest;
            tail = tail->next;

            if (smallest->next != nullptr) {
                minHeap.push(smallest->next);
            }
        }

        return dummy.next;
    }
};