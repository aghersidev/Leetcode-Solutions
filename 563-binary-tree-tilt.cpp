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
    int findTilt2(TreeNode* root, int& sumTilt) {
        if (root == NULL) {
           return 0;
        };
        int ti = findTilt2(root->left,sumTilt);
        int td = findTilt2(root->right,sumTilt);
        sumTilt += abs(ti-td);
        return ti + td + root->val;
    }
    int findTilt(TreeNode* root) {
        int sum = 0;
        findTilt2(root,sum);
        return sum;
    }
};