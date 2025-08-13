/*
 * @lc app=leetcode id=1026 lang=cpp
 *
 * [1026] Maximum Difference Between Node and Ancestor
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
    // int max = -1;
    int max = 0;
    int min = 100000;
    int diff = 0;
    int maxAncestorDiff(TreeNode* root) {
        // if (root->left != NULL) {
        //     maxAncestorDiff(root->left);
        // }
        // if (root->right != NULL) {
        //     maxAncestorDiff(root->right);
        // }

        // maxDiff(root, root->val);
        // return max;
        if (max < root->val) {
            max = root->val;
        }

        if (min > root->val) {
            min = root->val;
        }

        if (root->left == NULL && root->right == NULL) {
            if (max - min > diff) {
                diff = max - min;
            }
        } else {
            if (root->left != NULL) {
                maxAncestorDiff(root->left);
            }
            if (root->right != NULL) {
                maxAncestorDiff(root->right);
            }
        }

        return diff;
    }

    // void maxDiff(TreeNode* root, int rootValue) {
    //     if (abs(root->val - rootValue) > max) {
    //         max = abs(root->val - rootValue);
    //     }
    //     if (root->left != NULL) {
    //         maxDiff(root->left, rootValue);
    //     }
    //     if (root->right != NULL) {
    //         maxDiff(root->right, rootValue);
    //     }
    // }
};
// @lc code=end

