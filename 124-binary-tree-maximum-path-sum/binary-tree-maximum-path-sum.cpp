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
    int path(TreeNode* root, int& res){
        if(root == nullptr) return 0;
        int lPathSum = max(0, path(root->left, res));
        int rPathSum = max(0, path(root->right, res));
        res = max(res, lPathSum + rPathSum + root->val);
        return max(lPathSum, rPathSum) + root->val;
    }
public:
    int maxPathSum(TreeNode* root) {
        if(root == nullptr) return 0;
        int res = INT_MIN;
        path(root, res);
        return res;
    }
};