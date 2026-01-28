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
    void flatten(TreeNode* root) {
        if(!root) return;

        // store right subtree
        TreeNode* temp = root->right;

        // checking if left exists
        if(root->left){
            // finding inorder predecessor 
            // from left subtree
            TreeNode* IP = root->left;
            //check until IP->right gets NULL
            while(IP->right){
                IP = IP->right;
            }
            IP->right = temp;
            root->right = root->left;
            root->left = nullptr;
        }

        flatten(root->right);
    }
};