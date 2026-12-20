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
    bool check(TreeNode* node, int minval, int maxval) {
        if (!node) return true;
        if (node->val<=minval or node->val>=maxval) return false;
        return check(node->left, minval, node->val) && check(node->right, node->val, maxval);
    }
public:
    bool isValidBST(TreeNode* root) {
        return check(root,-1e5,1e5);
    }
};
