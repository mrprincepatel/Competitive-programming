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
    void tree(vector<int>& preorder, vector<int>& inorder, int st, int end, int& i, TreeNode*& root){
        if(i >= preorder.size()) return;
        
        if(end<st){
            root = nullptr;
            return;
        }

        // find index of preoder node in inorder
        for(int k=st; k<=end; k++){
            if(inorder[k] == preorder[i]){
                root = new TreeNode(preorder[i]);
                i++;
                tree(preorder, inorder, st, k-1, i, root->left);
                tree(preorder, inorder, k+1, end, i, root->right);
                return;
            }
        }

        return;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode* root = nullptr;
        int i = 0;
        
        // TC = O(N^2) , SC = O(1)
        tree(preorder, inorder, 0, preorder.size()-1, i, root);
        return root;
    }
};