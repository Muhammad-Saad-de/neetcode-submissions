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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root || !subRoot) return root == subRoot;

        if(root->val == subRoot->val){
            if (isSame(root->left, subRoot->left) && isSame(root->right, subRoot->right)){
                return true;
            }
        }
        
        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
    bool isSame(TreeNode* t1, TreeNode* t2){
        if(!t1 || !t2) return t1 == t2;
        
        if(t1->val == t2->val){
            return isSame(t1->left, t2->left) && isSame(t1->right, t2->right);
        }

        return false;
    }
};
