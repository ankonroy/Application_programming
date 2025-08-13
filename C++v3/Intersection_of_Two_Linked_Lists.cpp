#include <bits/stdc++.h>
using namespace std;

ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
	if (!headA || !headB) return NULL;
	map<ListNode*, bool> mp;

	while (headA) {
		mp[headA] = true;
		headA = headA->next;
	}

	while (headB) {
		if (mp[headB]) {
			return headB;
		}
		headB = headB->next;
	}
	return NULL;
}

int main() {

	return 0;
}