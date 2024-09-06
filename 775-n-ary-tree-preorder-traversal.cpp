/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<int> preorder(Node* root) {
        vector<int> results;
        if (root == NULL) return results;
        stack<Node*> nodes;
        nodes.push(root);

        while (!nodes.empty()) {

            Node* curr = nodes.top();
            results.push_back(curr->val);
            nodes.pop();
            
            stack<Node*> currStack;
            for (auto c1 : curr->children) {
                currStack.push(c1);
            }
            while (!currStack.empty()) {
                nodes.push(currStack.top());
                currStack.pop();
            }
            
        }

        return results;
    }
};