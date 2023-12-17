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
    vector<int> postorderTraversal(TreeNode* root) {
        stack<TreeNode*> sNodes;
        vector<int> list;
        sNodes.push(root);
        while (!sNodes.empty()) {
            TreeNode* n = sNodes.top();
            sNodes.pop();
            if (n) {
                if (n->left) sNodes.push(n->left);
                if (n->right) sNodes.push(n->right);
                list.push_back(n->val);
            }
        }
        reverse(list.begin(),list.end());
        return list;
    }
};