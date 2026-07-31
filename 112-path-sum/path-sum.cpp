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
    bool helper(TreeNode* root, int target, int pathSum){
        if(root == nullptr) return false;
        pathSum+=root->val;
        if(target == pathSum && (root->left == nullptr && root->right == nullptr)) return true;
        if(helper(root->left, target, pathSum)) return true;
        if(helper(root->right, target, pathSum)) return true;
        return false;
    }
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        return helper(root, targetSum, 0);
    }
};