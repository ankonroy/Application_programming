// https://leetcode.com/problems/symmetric-tree/
#include <bits/stdc++.h>
using namespace std;

bool isSymmetric(TreeNode* root) {
	if (!root) return false;

	return checkSymmetric(root->left, root->right);
}

bool checkSymmetric(TreeNode *node1, TreeNode *node2) {
	if (node1 == NULL && node2 == NULL) {
		return true;
	} else if (node1 == NULL || node2 == NULL || node1->val != node2->val) {
		return false;
	}
	return checkSymmetric(node1->left, node2->right) && checkSymmetric(node1->right, node2->left);
}

int main() {
	return 0;
}