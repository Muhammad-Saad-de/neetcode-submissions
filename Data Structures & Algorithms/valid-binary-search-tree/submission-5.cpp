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

        return isValid(root, LONG_MIN, LONG_MAX);
    }

private:
    bool isValid(TreeNode* node, long lowerBound, long upperBound){
        if(!node) return true;
        if(node->val < upperBound && node->val > lowerBound){
            return isValid(node->left, lowerBound, node->val) && isValid(node->right, node->val, upperBound);
        }
        return false;
    }
};
