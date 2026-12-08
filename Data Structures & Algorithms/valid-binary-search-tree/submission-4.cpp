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
    bool isValidBST(TreeNode* root) {
        if (!root) return true;

        return helper(root, LONG_MIN, LONG_MAX);
    }

private:
    bool helper(TreeNode* node, long lowerBound, long upperBound){

        bool leftValid = true;
        if(node->left){
            long lupperBound = min(upperBound, (long)node->val);
            int lval = node->left->val;
            leftValid = (lval < lupperBound && lval > lowerBound) && helper(node->left, lowerBound, lupperBound);
        }   
        
        bool rightValid = true;
        if(node->right){ 
            long rlowerBound = max(lowerBound, (long)node->val);
            int rval = node->right->val;
            rightValid = (rval < upperBound && rval > rlowerBound) && helper(node->right, rlowerBound, upperBound);
        }

        return leftValid && rightValid;
    }
};
