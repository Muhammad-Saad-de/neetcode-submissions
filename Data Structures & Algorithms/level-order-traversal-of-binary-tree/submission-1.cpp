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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<TreeNode*>> store;
        vector<vector<int>> res;
        queue<TreeNode*> q;

        if(!root) return {};

        q.push(root);
        int i = 0;
        while(!q.empty()){
            store.push_back({});
            res.push_back({});
            while(!q.empty()){
                store[i].push_back(q.front());
                res[i].push_back(q.front()->val);
                q.pop();
            }
            for(TreeNode* n : store[i]){
                if(n->left) q.push(n->left);
                if(n->right) q.push(n->right);
            }
            i++;
        }
        return res;
    }
};
