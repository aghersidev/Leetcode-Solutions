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
    vector<int> postorder(Node* root) {
        stack<Node*> sNodes;
        vector<int> list;
        sNodes.push(root);
        while (!sNodes.empty()) {
            Node* n = sNodes.top();
            sNodes.pop();
            if (n) {
                list.push_back(n->val);
                for (Node* c : n->children) {
                    sNodes.push(c);
                }
            }
        }
        reverse(list.begin(),list.end());
        return list;
    }
};