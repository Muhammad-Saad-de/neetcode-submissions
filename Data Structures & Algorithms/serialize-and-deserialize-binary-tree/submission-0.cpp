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

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        queue<TreeNode*> q;
        string res = "";
        TreeNode* curr = nullptr;
        if (root) q.push(root);
        while(!q.empty()){
            curr = q.front(); q.pop();
            if(!curr){
                res += "null#";
                continue;
            }
            res += to_string(curr->val);
            res += '#';
            q.push(curr->left);
            q.push(curr->right);
        }
        return res;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        int l = data.length();
        if(l==0) return nullptr;

        
        stringstream ss(data);
        string token;
        getline(ss, token, '#');                       // first token is the root
        TreeNode* root = new TreeNode(stoi(token));

        queue<TreeNode*> q;
        q.push(root);
        bool isLeft = true;

        while(getline(ss, token, '#')){
            TreeNode* parent = q.front();
            TreeNode* child = nullptr;
            if(token != "null"){
                child = new TreeNode(stoi(token));
                q.push(child);
            }
            if(isLeft){
                parent->left = child;
            }else{
                parent->right = child;
                q.pop();
            }
            isLeft = !isLeft;
        }
        return root;
    }
};
