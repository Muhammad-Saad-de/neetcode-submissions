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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root){
            int pval = p->val;
            int qval = q->val;
            int rootval = root->val;
            
            if(min(pval, qval) <= rootval && max(pval, qval) >= rootval){
                return root;
            }
            if(max(pval, qval) < rootval){
                return lowestCommonAncestor(root->left, p, q);
            }
            if(min(pval,qval) > rootval){
                return lowestCommonAncestor(root->right, p, q);
            }
        }
        return nullptr;
    }
};
