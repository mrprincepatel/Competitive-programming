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
    bool A(TreeNode* root, TreeNode* node, bool& find, vector<TreeNode*>& anc){
        if(root == nullptr) return false;
        if(root->val == node->val){
            find = true;
            anc.push_back(root);
            return true;
        }
        bool res = A(root->left, node, find, anc) || A(root->right, node, find, anc);
        if(find) anc.push_back(root);
        return res;
    }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> ancP;
        vector<TreeNode*> ancQ;

        bool find = false;
        A(root, p, find, ancP);
        find = false;
        A(root, q, find, ancQ);

        reverse(ancP.begin(), ancP.end());
        reverse(ancQ.begin(), ancQ.end());

        TreeNode* res = nullptr;

        int i=0;
        while(i < ancP.size() && i < ancQ.size()){
            if(ancP[i]->val != ancQ[i]->val) break;
            res = ancP[i];
            i++;
        }
        
        return res; 
    }
};