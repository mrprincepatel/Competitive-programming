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
    void helper(TreeNode* root, int k, set<int>& seen){
        if(!root) return;
        seen.insert(root->val);
        helper(root->left, k, seen);
        helper(root->right, k, seen);
    }
    bool find(TreeNode* root, int k, set<int>& seen){
        if(!root) return false;
        if(seen.find(k - root->val) != seen.end() && root->val != (k - root->val)) return true;
        return find(root->left, k, seen) || find(root->right, k, seen);
    }
public:
    bool findTarget(TreeNode* root, int k) {
        set<int> seen;
        helper(root, k, seen);
        return find(root, k, seen);
    }
};