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
    void tree(vector<int>& postorder, vector<int>& inorder, int st, int end, int& i, TreeNode*& root){
        if(i < 0) return;
        
        if(end<st){
            root = nullptr;
            return;
        }

        // find index of preoder node in inorder
        for(int k=st; k<=end; k++){
            if(inorder[k] == postorder[i]){
                root = new TreeNode(postorder[i]);
                i--;
                tree(postorder, inorder, k+1, end, i, root->right);
                tree(postorder, inorder, st, k-1, i, root->left);
                return;
            }
        }

        return;
    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        TreeNode* root = nullptr;
        int i = postorder.size()-1;
        
        // TC = O(N^2) , SC = O(1)
        tree(postorder, inorder, 0, postorder.size()-1, i, root);
        return root;
    }
};