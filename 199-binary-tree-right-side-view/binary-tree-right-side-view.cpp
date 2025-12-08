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
   void rightView(TreeNode* root, int level, vector<int>& v){
    if(root == NULL) return;
    if(level == v.size()) v.push_back(root->val);
    rightView(root->right, level+1, v);
    rightView(root->left, level+1, v);
   }
public:
    vector<int> rightSideView(TreeNode* root) {
        if(root == nullptr) return {};
        vector<int> res;
        
        // queue<TreeNode*> q;
        // q.push(root);
        
        // while(!q.empty()){
        //     int size = q.size();
        //     vector<int> v;
        //     for(int i=0; i<size; i++){
        //         TreeNode* x = q.front();
        //         q.pop();
        //         v.push_back(x->val);
        //         if(x->left != nullptr) q.push(x->left);
        //         if(x->right != nullptr) q.push(x->right);
        //     }
        //     res.push_back(v.back());
        // }

        rightView(root, 0, res);
        
        return res;
    }
};