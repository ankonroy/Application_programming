// https://leetcode.com/problems/reverse-linked-list/
#include <bits/stdc++.h>
using namespace std;

ListNode* reverseList(ListNode* head) {
	// if (head == NULL || head->next == NULL) {
	// 	return head;
	// }
	// ListNode *node = head->next;
	// ListNode *prevNode = head;
	// while(node->next != NULL) {
	// 	node = node->next;
	// 	prevNode = prevNode->next;
	// }
	// prevNode->next = NULL;
	// node->next = reverseList(prevNode);
	// return node;

	ListNode *prev = NULL;
	ListNode *curr = head;

	while(curr != NULL) {
		ListNode *forward = curr->next;
		curr->next = prev;
		prev = curr;
		curr = forward;
	}
	return prev;
}

int main() {
	return 0;
}