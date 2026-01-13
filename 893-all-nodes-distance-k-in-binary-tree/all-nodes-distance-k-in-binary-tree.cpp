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
    unordered_map<TreeNode*, TreeNode*> mp;

    void bfs(TreeNode* root){
        queue<TreeNode*> q;
        
        q.push(root);
        
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            if(node->left){
                q.push(node->left);
                mp[node->left] = node;
            }
            if(node->right){
                q.push(node->right);
                mp[node->right] = node;
            }
        }
        return;    
    }

    void findKDistElement(vector<int>& res, TreeNode* target, int k){
        set<TreeNode*> s;
        vector<TreeNode*> temp;
        queue<TreeNode*> q;

        q.push(target);
        s.insert(target);

        while(!q.empty()){
            
            if(k == 0){
                while(!q.empty()){
                    res.push_back(q.front()->val);
                    q.pop();
                }
                break;
            }

            while(!q.empty()){
                TreeNode* node = q.front();
                q.pop();

                // traver downward
                if(node->left && !s.count(node->left)){
                    temp.push_back(node->left);
                    s.insert(node->left);
                }
                if(node->right && !s.count(node->right)){
                    temp.push_back(node->right);
                    s.insert(node->right);
                }

                //travese upward or parent
                if(mp[node] && !s.count(mp[node])){
                    temp.push_back(mp[node]);
                    s.insert(mp[node]);
                }
            }

            for(auto& it : temp) q.push(it);

            temp.clear();

            k--;
        }

        return;
    }

public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        ios::sync_with_stdio(false);
        cin.tie(nullptr);

        vector<int> res;

        // bfs traversal
        bfs(root);

        findKDistElement(res, target, k);

        return res;
    }
};