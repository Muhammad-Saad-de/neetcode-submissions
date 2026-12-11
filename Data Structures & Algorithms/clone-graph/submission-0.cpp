/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    unordered_map<int, Node*> m;
    Node* cloneGraph(Node* node) {
        if(node == nullptr) return nullptr;
        Node* res =  new Node(node->val);
        m[node->val] = res;
        for(Node* n : node->neighbors){
            if(!m.count(n->val) && m[n->val] == nullptr){
                m[n->val] = cloneGraph(n);
            }
            res->neighbors.push_back(m[n->val]);
        }
        return res;
    }

};
