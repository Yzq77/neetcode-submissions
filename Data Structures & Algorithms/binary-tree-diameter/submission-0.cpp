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
    pair<int,int> helper(TreeNode* root) {
        if (root == nullptr) return {0,0};
        auto l = helper(root->left);
        auto r = helper(root->right);
        int d = max(l.first,r.first)+1;
        int dia = max(max(l.second, r.second), l.first+r.first);
        return {d, dia};
    }
    int diameterOfBinaryTree(TreeNode* root) {
        auto p = helper(root);
        return p.second;
    }
};
