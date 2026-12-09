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
        int ans = -1;
        traverse(root, k, ans);
        return ans;
    }
private:
    void traverse(TreeNode* root, int& count, int& ans){
        if(!root || count==0){
            return;
        }
        traverse(root->left, count, ans);
        if (count == 0) return;
        if(--count == 0){
            ans = root->val;
            return;
        }
        traverse(root->right, count, ans);
    }
    
};
