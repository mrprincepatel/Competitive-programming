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
    map<pair<int, int>, vector<TreeNode*>> mem; 
    vector<TreeNode*> solve(int start, int end){
        if(start > end) return {nullptr};
        if(start == end){
            TreeNode* root = new TreeNode{start};
            return mem[{start, end}] = {root};
        }
        if(mem.contains({start, end})) return mem[{start, end}];

        vector<TreeNode*> res;
        for(int i=start; i<=end; i++){
            vector<TreeNode*> left_bsts = solve(start, i-1);
            vector<TreeNode*> right_bsts = solve(i+1, end);

            for(TreeNode* leftRoot : left_bsts){
                for(TreeNode* rightRoot : right_bsts){
                    TreeNode* root = new TreeNode{i, leftRoot, rightRoot};

                    res.push_back(root);
                }
            }
        }
        return mem[{start, end}] = res;
    }
public:
    vector<TreeNode*> generateTrees(int n) {
        return solve(1, n);
    }
};







// my approach but its wrong
// class Solution {
// private:
//     void insertBST(TreeNode*& root, int val){
//         if(root == nullptr){
//             root = new TreeNode(val);
//             return;
//         }
//         if(root->val > val){
//             if(root->left == nullptr){
//                 root->left = new TreeNode(val);
//                 return;
//             }
//             insertBST(root->left, val);
//         }else{
//             if(root->right == nullptr){
//                 root->right = new TreeNode(val);
//                 return;
//             }
//             insertBST(root->right, val);
//         }
//         return;
//     }
// public:
//     vector<TreeNode*> generateTrees(int n) {
//         vector<TreeNode*> res;

//         vector<int> nodes(n); // nodes from 1 to n
//         iota(nodes.begin(), nodes.end(), 1); // initalize vector from 1 to n;

//         do {
//             TreeNode* root = nullptr;
//             for (int node : nodes) {
//                 insertBST(root, node);
//             }
//             res.push_back(root);
//         } while (next_permutation(nodes.begin(), nodes.end()));
//         return res;
//     }
// };