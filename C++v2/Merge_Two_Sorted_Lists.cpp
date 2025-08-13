// https://leetcode.com/problems/merge-two-sorted-lists/
#include <bits/stdc++.h>
using namespace std;

int main() {


while (list1->next != nullptr && list2->next != nullptr) {
            if (list1->val >= list2->val) {
                theList.val = list2->val;
                theList.next = list1;
                theList = theList.next.next;
                list1 = list1->next;
                list2 = list2->next;
            } else {
                theList.val = list1->val;
                theList.next = list2;
                theList = theList->next->next;
                list1 = list1->next;
                list2 = list2->next;
            }
        }

	return 0;
}