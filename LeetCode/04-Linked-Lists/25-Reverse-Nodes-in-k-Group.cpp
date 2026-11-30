/**
 * 25. Reverse Nodes in k-Group
 * Difficulty: Hard
 * Link: https://leetcode.com/problems/reverse-nodes-in-k-group/
 *
 * Problem:
 * Given the head of a linked list, reverse the nodes of the list k at a time,
 * and return the modified list.
 *
 * k is a positive integer and is less than or equal to the length of the linked
 * list. If the number of nodes is not a multiple of k then left-out nodes, in
 * the end, should remain as it is.
 *
 * You may not alter the values in the list's nodes, only nodes themselves may
 * be changed.
 *
 *
 * Examples:
 *
 * Example 1:
 * Input: head = [1,2,3,4,5], k = 2
 * Output: [2,1,4,3,5]
 *
 * Example 2:
 * Input: head = [1,2,3,4,5], k = 3
 * Output: [3,2,1,4,5]
 *
 *
 * Constraints:
 * - The number of nodes in the list is n.
 * - 1 <= k <= n <= 5000
 * - 0 <= Node.val <= 1000
 *
 * Follow-up:
 * Can you solve the problem in O(1) extra memory space?
 *
 *
 * =================================================================
 * Approach 1: Iterative In-Place Reversal (Dummy Node — Follow-Up)
 * =================================================================
 *
 * Technique:
 * Dummy Node + In-Place Group Reversal + Pointer Reconnection
 *
 * Key Idea:
 * Reverse the list one group of k nodes at a time. Before reversing
 * a group, check whether k nodes are available. If fewer than k nodes
 * remain, leave them unchanged. Use a dummy node to reconnect each
 * reversed group to the previous part of the list.
 *
 * Steps:
 * 1. Return head if the list is empty or k == 1.
 * 2. Create a dummy node pointing to head and set groupPrev to the dummy.
 * 3. Find the k-th node starting from groupPrev.
 * 4. If fewer than k nodes remain, stop reversing.
 * 5. Save the node immediately after the current group as groupNext.
 * 6. Reverse the current k nodes, connecting the reversed group to groupNext.
 * 7. Connect groupPrev to the new head of the reversed group.
 * 8. Move groupPrev to the tail of the reversed group.
 * 9. Repeat until no complete group of k nodes remains.
 * 10. Return dummy.next.
 *
 * Complexity:
 * - Time:  O(n) — Each node is visited during group detection and reversal.
 * - Space: O(1) — Uses only a constant number of pointers.
 *
 *
 * ============================================================
 * Approach 2: Recursive Group Reversal
 * ============================================================
 *
 * Technique:
 * Recursion + In-Place Sublist Reversal
 *
 * Key Idea:
 * First, check whether at least k nodes remain. If fewer than k nodes
 * are available, return the list without changing them. Otherwise,
 * recursively reverse the remaining groups, then reverse the current
 * group and connect it to the already reversed part.
 *
 * Steps:
 * 1. Check whether at least k nodes remain from the current head.
 * 2. If fewer than k nodes remain, return head without reversing them.
 * 3. Recursively reverse the list starting after the current k nodes.
 * 4. Use the returned node as the initial previous pointer.
 * 5. Reverse the current k nodes one by one.
 * 6. Connect the current group to the recursively reversed list.
 * 7. Return prevNode as the new head of the reversed group.
 *
 * Complexity:
 * - Time:  O(n) — Each node is visited during group checking and reversal.
 * - Space: O(n/k) — The recursion stack contains one call per complete group.
 *   In the worst case, this becomes O(n) when k = 1.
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
public:
    // Approach 1: Optimal Space — Iterative In-Place Reversal (O(1) Extra Space)
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || k == 1) return head;

        ListNode dummy(0, head);
        ListNode* groupPrev = &dummy;

        while (true) {
            // Find the k-th node from groupPrev
            ListNode* kth = groupPrev;
            for (int i = 0; i < k && kth != nullptr; ++i) {
                kth = kth->next;
            }
            if (kth == nullptr) break; // Fewer than k nodes left

            ListNode* groupNext = kth->next;

            // Reverse the k nodes [groupPrev->next ... kth]
            ListNode* prev = groupNext;
            ListNode* curr = groupPrev->next;

            while (curr != groupNext) {
                ListNode* nextNode = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nextNode;
            }

            // Reconnect previous group's tail to the new group head (kth)
            ListNode* newGroupTail = groupPrev->next;
            groupPrev->next = kth;
            groupPrev = newGroupTail;
        }

        return dummy.next;
    }


    // Approach 2: Recursive Group Reversal (O(n/k) Stack Space)
    ListNode* reverseKGroupRecursive(ListNode* head, int k) {
        ListNode* curr = head;
        int count = 0;

        // Check if there are at least k nodes left in the linked list
        while (count < k) {
            if (curr == nullptr) return head;
            curr = curr->next;
            count++;
        }

        // Recursively reverse the remaining list starting from the (k + 1)-th node
        ListNode* prevNode = reverseKGroupRecursive(curr, k);

        // Reverse the current group of k nodes
        curr = head;
        count = 0;
        while (count < k) {
            ListNode* nextNode = curr->next;
            curr->next = prevNode;
            prevNode = curr;
            curr = nextNode;

            count++;
        }

        // prevNode is now the new head of this reversed group
        return prevNode;
    }
};