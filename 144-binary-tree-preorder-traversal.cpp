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
    vector<int> preorderTraversal(TreeNode* root) {
        stack<TreeNode*> nodes;
        nodes.push(root);
        vector<int> results;
        if (!root) return results;
        while(!nodes.empty()) {
            TreeNode* n = nodes.top();
            nodes.pop();
            results.push_back(n->val);
            if (n->right) nodes.push(n->right);
            if (n->left) nodes.push(n->left);
        }
        return results;
    }
};