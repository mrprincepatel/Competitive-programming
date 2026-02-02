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
private: 
    void insertNode(TreeNode*& root, int key){
        if(!root){
            root = new TreeNode(key);
            return;
        }
        if(key < root->val) return insertNode(root->left, key);
        else return insertNode(root->right, key);
    }
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode* root = nullptr;
        for(auto& it : preorder){
            insertNode(root, it);
        }
        return root;
    }
};