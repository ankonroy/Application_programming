// https://leetcode.com/problems/maximum-depth-of-binary-tree/
#include <bits/stdc++.h>
using namespace std;

int maxDepth(TreeNode* root) {
	if (root == NULL) return 0;
	stack<TreeNode*> stk;

	return calcDepth(root, 1);
}

int calcDepth(TreeNode* node, int depth) {
	if (!node->left && !node->right) {
		return depth;
	} else if (node->left && !node->right) {
		return depth + calcDepth(node->left, depth);
	} else if (!node->left && node->right) {
		return depth + calcDepth(node->right, depth);
	} 
	return depth + (calcDepth(node->left, depth) > calcDepth(node->right, depth)? calcDepth(node->left, depth):calcDepth(node->rigth, depth));
}

int main() {
	return 0;
}