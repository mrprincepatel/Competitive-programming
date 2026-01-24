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
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        TreeNode* curr = root;

        // Morris inorder traversal
        while(curr != nullptr){
            if(curr->left == nullptr){
                ans.push_back(curr->val);
                curr = curr->right;
            }else{
                // find inordered predecessor
                TreeNode* IP = curr->left;
                while(IP->right != nullptr && IP->right != curr){
                    IP = IP->right;
                }

                // if nullptr means it is not pointing
                // to inordered predecessor
                if(IP->right == nullptr){
                    IP->right = curr;   // create thread
                    curr = curr->left;
                }else{
                    IP->right = nullptr; // destroy thread
                    ans.push_back(curr->val);
                    curr = curr->right;
                }
            }
        }

        return ans;
    }
};