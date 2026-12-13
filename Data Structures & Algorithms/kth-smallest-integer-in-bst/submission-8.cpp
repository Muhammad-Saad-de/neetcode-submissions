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
    int kthSmallest(TreeNode* root, int k) {
        stack<TreeNode*> bfs;
        TreeNode* curr = root;

        while(curr || !bfs.empty()){
            while(curr){
                bfs.push(curr);
                curr = curr->left;
            }
            curr = bfs.top();
            bfs.pop();
            if(k==1){
                return curr->val;
            }
            k--;
            curr = curr->right;
        }
        return -1;
    }            
};
