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
class NodeValue{
public:
    int maxNode, minNode, maxSum;

    NodeValue(int minNode, int maxNode, int maxSum){
        this->minNode = minNode;
        this->maxNode = maxNode;
        this->maxSum = maxSum;
    }
};
class Solution {
private:
    int result = 0;
    NodeValue maxSumBSTSubtreeHelper(TreeNode* root){
        // an empty tree is a BST of size and sum 0
        if(!root) return NodeValue(INT_MAX, INT_MIN, 0);
        // get value from left and right subtree of current tree
        auto left = maxSumBSTSubtreeHelper(root->left);
        auto right = maxSumBSTSubtreeHelper(root->right);
        // current node is greater than max in left and 
        // smaller than min in right
        if(left.maxNode < root->val && root->val < right.minNode){
            // It is a BST
            int sum = left.maxSum+right.maxSum+root->val;
            result = max(result, sum);
            return NodeValue(min(root->val, left.minNode), max(root->val, right.maxNode), sum);
        }
        // Otherwise , return [-infinity, infinity]
        // so parent can't be valid BST
        return NodeValue(INT_MIN, INT_MAX, max(left.maxSum, right.maxSum));
    }

public:
    int maxSumBST(TreeNode* root) {
        maxSumBSTSubtreeHelper(root);
        return result;
    }
};