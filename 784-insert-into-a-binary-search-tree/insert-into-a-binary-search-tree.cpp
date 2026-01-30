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
    // void helper(TreeNode*& root, int val){
    //     if(!root){
    //         root = new TreeNode(val);
    //         return;
    //     }
    //     if(root->val > val){
    //         return helper(root->left, val);
    //     }
    //     else return helper(root->right, val);
    // }
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        // loop version
        // TreeNode* temp = root;
        // while(1){
        //     if(!temp) return new TreeNode(val);
        //     if(temp->val > val){
        //         if(temp->left == nullptr){
        //             temp->left = new TreeNode(val);
        //             break;
        //         }
        //         temp = temp->left;
        //     }else{
        //         if(temp->right == nullptr){
        //             temp->right = new TreeNode(val);
        //             break;
        //         }
        //         temp = temp->right;
        //     }
        // }
        // return root;

        //recursive version
        // helper(root, val);
        // return root;

        if(root == nullptr) {
            return new TreeNode(val);
        }
        if (val > root->val){
            root->right = insertIntoBST(root->right, val);
        } else if (val < root->val){
            root->left = insertIntoBST(root->left, val);
        }
        return root;
    }
};