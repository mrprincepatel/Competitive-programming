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
    int widthOfBinaryTree(TreeNode* root) {
        if(!root) return 0;
        queue<pair<TreeNode*, unsigned int>> Q; // {node , idx}
        int res = 0;
        Q.push({root, 0});
        while(!Q.empty()){
            int size = Q.size();
            unsigned int minIdx = Q.front().second; //min index value in that level
            int first, last;
            for(int i=0; i<size; ++i){
                unsigned int curIdx = Q.front().second-minIdx;
                TreeNode* node = Q.front().first;
                Q.pop();
                if(i == 0) first = curIdx;
                if(i == size-1) last = curIdx;
                if(node->left){
                    Q.push({node->left, curIdx*2+1});
                }
                if(node->right){
                    Q.push({node->right, curIdx*2+2});
                }
            }
            res = max(res, last-first+1);
        }

        return res;
    }
};