/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if(!root) return "#,";
        string info = to_string(root->val);
        return info +','+ serialize(root->left) + serialize(root->right);
    }

    TreeNode* des(vector<string>& data, int& idx){
        if(idx>=data.size() || data[idx] == "#") return nullptr;
       
        TreeNode* root = new TreeNode(stoi(data[idx]));
        idx++;
        root->left = des(data, idx);
        idx++;
        root->right = des(data, idx);
        return root;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> tokens;
        string temp;

        for(auto& ch : data){
            if(ch == ','){
                tokens.push_back(temp);
                temp.clear();
            }else temp+=ch;
        }

        int idx = 0;
        return des(tokens, idx);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));