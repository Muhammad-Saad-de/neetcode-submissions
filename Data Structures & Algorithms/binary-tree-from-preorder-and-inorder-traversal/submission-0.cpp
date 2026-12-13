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
    unordered_map<int, int> toi;
    int t = -1;
    int iSize = 0;
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if(preorder.size() == 0) return nullptr;   
        for(int i = 0; i < inorder.size(); i++){
            toi[inorder[i]] = i; 
        }
        iSize = inorder.size();
        return recurse(0, inorder.size()-1, preorder);
    }
private:
    TreeNode* recurse(int l, int r, vector<int>& preorder){
        if(l < 0 || r >= iSize || r < l || t >= (int)preorder.size()-1) return nullptr;
        t++;
        int mid = preorder[t];
        TreeNode* node = new TreeNode(mid);
        node->left = recurse(l, toi[mid]-1, preorder);
        node->right = recurse(toi[mid]+1, r, preorder);
        return node;
    }
};
