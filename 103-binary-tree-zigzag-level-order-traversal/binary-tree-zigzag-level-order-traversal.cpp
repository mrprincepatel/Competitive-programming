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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root == nullptr) return {};

        vector<vector<int>> res;
        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty()){
            vector<TreeNode*> nodes;
            vector<int> values;

            while(!q.empty()){
                TreeNode* n = q.front();
                values.push_back(n->val);
                if(n->left != nullptr) nodes.push_back(n->left);
                if(n->right != nullptr) nodes.push_back(n->right);
                q.pop();
            }

            for(auto node : nodes){
                q.push(node);
            }

            res.emplace_back(values);
            nodes.clear();
        }

        for(int i=0; i<res.size(); i++){
            if(i%2 != 0) reverse(res[i].begin(), res[i].end());
        }

        return res;
    }
};