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
    Node* cloneGraph(Node* node) {
        unordered_map<Node*, Node*> m;
        return dfs(node, m);
    }
    Node* dfs(Node* node, unordered_map<Node*, Node*>& m){
        if(node == nullptr) return nullptr;
        if(m.contains(node)) return m[node];
        Node* res =  new Node(node->val);
        m[node] = res;
        for(Node* n : node->neighbors){
            res->neighbors.push_back(dfs(n, m));
        }
        return res;
    }

};
