/*
 * @lc app=leetcode id=876 lang=cpp
 *
 * [876] Middle of the Linked List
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
    ListNode* middleNode(ListNode* head) {
        if (head == NULL) return head;
        auto current = head;
        int count = 0;

        while (current != NULL) {
            count++;
            current = current->next;
        }

        count = (count / 2) + 1;
        current = head;

        for (int i = 1; i < count; i++) {
            current = current->next;
        }

        return current;
    }
};
// @lc code=end

