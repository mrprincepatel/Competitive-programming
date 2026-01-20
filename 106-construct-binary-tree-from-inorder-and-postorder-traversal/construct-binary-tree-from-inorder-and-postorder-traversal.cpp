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
    unordered_map<int, int> mp; // <val:index> from inorder

    void tree(vector<int>& postorder, vector<int>& inorder, int st, int end, int& i, TreeNode*& root){
        if(i < 0) return;
        
        if(end<st){
            root = nullptr;
            return;
        }

        // find index of preoder node in inorder
        int k = mp[postorder[i]];
        root = new TreeNode(postorder[i]);
        i--;
        tree(postorder, inorder, k+1, end, i, root->right);
        tree(postorder, inorder, st, k-1, i, root->left);
        return;
    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = postorder.size()-1;
        TreeNode* root = nullptr;
        int i = n;
        
        for(int k=0; k<=n; k++){
            mp[inorder[k]] = k;
        }
        // TC = O(N^2) , SC = O(1)
        tree(postorder, inorder, 0, n, i, root);
        return root;
    }
};