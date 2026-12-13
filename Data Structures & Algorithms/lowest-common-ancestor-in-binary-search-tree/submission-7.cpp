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
        if(!root) return nullptr;
        TreeNode* curr = root;

        int pvalue = p->val;
        int qvalue = q->val;
        while(curr){
            int value = curr->val;
            if(value > pvalue && value > qvalue){
                curr = curr->left;
            }else if(value < pvalue && value < qvalue){
                curr = curr->right;
            }else{
                return curr;
            }
        }

        return nullptr;
    }
};
