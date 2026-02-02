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
    // vector<int> nodes;
    // void inorder(TreeNode* root){
    //     if(!root) return;
    //     inorder(root->left);
    //     nodes.push_back(root->val);
    //     inorder(root->right);
    // }

    bool validate(TreeNode* root, long min, long max){
        if(!root) return true;
        if(root->val > min && root->val < max)
            return validate(root->left, min, root->val) && validate(root->right, root->val, max);
        else 
            return false;   
    }
public:
    bool isValidBST(TreeNode* root) {

        return validate(root, LONG_MIN, LONG_MAX);
        
        // inorder(root);
        // for(int i=1; i<nodes.size(); i++){
        //     if(nodes[i-1] >= nodes[i]) return false;
        // }

        // return true;
    }
};