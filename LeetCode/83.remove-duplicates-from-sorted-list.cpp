/*
 * @lc app=leetcode id=83 lang=cpp
 *
 * [83] Remove Duplicates from Sorted List
 */

// @lc code=start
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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* current = head;

        if (head == nullptr) return head;

        while (current->next != nullptr) {
            // ListNode* nodeVal = current;
            // current = current->next;
            // while (current->next != nullptr) {
            //     if (current->val != nodeVal->val) {
            //         nodeVal->next = current;
            //     } else {
            //         current = current->next;
            //     }
            // }
            if (current->val == current->next->val) {
                current->next = current->next->next;
            } else {
                current = current->next;
            }
        }
        return head;
    }
};
// @lc code=end

