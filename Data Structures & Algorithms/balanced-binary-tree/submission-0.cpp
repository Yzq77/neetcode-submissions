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
    pair<int, bool> helper(TreeNode* root){
        if (root == nullptr) return {0, true};
        auto l = helper(root->left);
        auto r = helper(root->right);
        if (!l.second || !r.second) return {0, false};
        auto diff = l.first-r.first;
        if (diff > 1 || diff < -1) return {0, false};
        return {max(l.first, r.first)+1, true};
     }

    bool isBalanced(TreeNode* root) {
        auto res = helper(root);
        return res.second;
    }
};
