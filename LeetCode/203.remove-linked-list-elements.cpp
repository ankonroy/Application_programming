/*
 * @lc app=leetcode id=203 lang=cpp
 *
 * [203] Remove Linked List Elements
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
    ListNode* removeElements(ListNode* head, int val) {
        if(head == nullptr) return head;
        ListNode* current = head;

        while(current->next != nullptr && current->val == val ) {
            current = current->next;
        }
        head = current;
        while(current->next != nullptr && current->next->next != nullptr) {
            if (current->next->val == val) {
                current->next = current->next->next;
            } else {
                current = current->next;
            }
        }
        if(current->val == val && current->next == nullptr) {
            current = nullptr;
        }
        if(current != nullptr && current->next != nullptr && current->next->val == val && current->next->next == nullptr) {
            current->next = nullptr;
        }
        if (head->val == val) return nullptr;

        return head;
    }
};
// @lc code=end

