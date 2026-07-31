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
    int helper(TreeNode* root){
        if(root == nullptr) return 1e9;
        if(root->left == nullptr && root->right == nullptr) return 1;

        int lDepth = 1+helper(root->left);
        int rDepth = 1+helper(root->right);

        return min(lDepth, rDepth);
    }
public:
    int minDepth(TreeNode* root) {
        if(root == nullptr) return 0;
        return helper(root);
    }
};