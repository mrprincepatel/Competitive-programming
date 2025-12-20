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
    map<pair<int, int>, vector<int>> mp; //map node to row, col
    void helper(TreeNode* root, int row, int col){
        if(root == nullptr) return;
        mp[{row, col}].push_back(root->val);
        helper(root->left, row+1, col-1);
        helper(root->right, row+1, col+1);
    }
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> res;
        map<int, vector<int>> temp;
        helper(root, 0, 0);
        for (auto& [key, col] : mp) {
            cout<<'{'<<key.first<<','<<key.second<<'}'<<':';
            sort(col.begin(), col.end());
            for(int n : col){
                temp[key.second].push_back(n);
            }
        }

        for(auto& n : temp){
            res.push_back(n.second);
        }
        return res;
    }
};