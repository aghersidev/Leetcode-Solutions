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
    
    int findSecondMinimumValue(TreeNode* root) {
        queue<TreeNode*> qNodes;
        vector<int> list;
        qNodes.push(root);
        while (!qNodes.empty()) {
            TreeNode* n = qNodes.front();
            qNodes.pop();
            if (n) {
                list.push_back(n->val);
                qNodes.push(n->right);
                qNodes.push(n->left);
            }
        }
        sort(list.begin(),list.end());
        list.resize(unique(list.begin(),list.end())-list.begin());
        if (list.size() > 1) return list[1];
        return -1;
        
    }
};