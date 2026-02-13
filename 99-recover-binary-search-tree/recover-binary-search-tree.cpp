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
    TreeNode* first = nullptr;
    TreeNode* prev;
    TreeNode* middle = nullptr;
    TreeNode* last = nullptr;

    void inorder(TreeNode* root){
        if(!root) return;
        
        inorder(root->left);

        if(prev != nullptr && (root->val < prev->val)){
            if(first == nullptr){ // first violation of BST
                first = prev;
                middle = root;
            }else{ // for second violation
                last = root;
            }
        }

        // mark this node as previous
        prev = root;
        inorder(root->right);
        return;
    }

public:
    void recoverTree(TreeNode* root) {
        prev = new TreeNode(INT_MIN);
        inorder(root);
        if(first && last) swap(first->val, last->val);
        else if(first && middle) swap(first->val, middle->val);
    }
};  