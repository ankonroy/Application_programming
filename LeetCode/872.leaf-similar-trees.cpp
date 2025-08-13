/*
 * @lc app=leetcode id=872 lang=cpp
 *
 * [872] Leaf-Similar Trees
 */

// @lc code=start
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> leafs1, leafs2;

        leafs1 = traverse(root1, leafs1);
        leafs2 = traverse(root2, leafs2);

        if (leafs1.size() != leafs2.size()) {
            return false;
        }

        for (int i = 0; i < leafs1.size() && i < leafs2.size(); i++) {
            if (leafs1[i] != leafs2[i]) {
                return false;
            }
        }

        return true;
    }

    vector<int> traverse(TreeNode* root, vector<int> leafs) {
        if (root->left != NULL) {
            leafs = traverse(root->left, leafs);
        }
        if (root->right != NULL) {
            leafs = traverse(root->right, leafs);
        } 
        
        if (root->left == NULL && root->right == NULL) {
            leafs.push_back(root->val);
        }
        return leafs;
    }
};
// @lc code=end

