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
    vector<int> getRight(TreeNode* r) {
        vector<int> list;
        queue<TreeNode*> qNodes;
        qNodes.push(r);
        while(!qNodes.empty()) {
            TreeNode* n = qNodes.front();
            qNodes.pop();
            if (n) {
                list.push_back(n->val);
                qNodes.push(n->left);
                qNodes.push(n->right);
            } else { list.push_back(-101);}
        }
        return list;
    }
    vector<int> getLeft(TreeNode* r) {
        vector<int> list;
        queue<TreeNode*> qNodes;
        qNodes.push(r);
        while(!qNodes.empty()) {
            TreeNode* n = qNodes.front();
            qNodes.pop();
            if (n) {
                list.push_back(n->val);
                qNodes.push(n->right);
                qNodes.push(n->left);
            } else { list.push_back(-101);}
        }
        return list;
    }
    bool isSymmetric(TreeNode* root) {
        return getLeft(root) == getRight(root);
    }
};