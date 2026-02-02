/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
private:
    // void findNode(TreeNode*& root, TreeNode*& key, vector<TreeNode*>& path){
    //     if(!root) return;
    //     path.push_back(root);
    //     if(root->val == key->val) return;
    //     if(key->val < root->val) return findNode(root->left, key, path);
    //     else return findNode(root->right, key, path);
    // }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // vector<TreeNode*> pathP, pathQ;

        // findNode(root, p, pathP);
        // findNode(root, q, pathQ);
        // int i=0;
        // TreeNode* res = nullptr;
        // while(i<pathP.size() && i<pathQ.size()){
        //     if(pathP[i] != pathQ[i]) break;
        //     res = pathP[i];
        //     i++;
        // }
        // return res;

        ios::sync_with_stdio(false);
        cin.tie(nullptr);

        TreeNode* curr = root;
        while (curr) {
            if (p->val < curr->val && q->val < curr->val) curr = curr->left;
            else if (p->val > curr->val && q->val > curr->val) curr = curr->right;
            else break;
        }
        return curr;
    }
};