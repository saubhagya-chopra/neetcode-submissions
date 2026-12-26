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
    vector<int> bfs(TreeNode* root){
        vector<int> v;
        queue<TreeNode*> q;
        if(root == nullptr){
            v.push_back(INT_MAX);
        }
        q.push(root);
        while(!q.empty()){
            auto it = q.front();
            q.pop();
            if(it == nullptr){
                v.push_back(INT_MAX);
            }
            else {
                v.push_back(it->val);
                q.push(it->left);
                q.push(it->right);
            }
            if(it->left){
            }
            if(it->right){
            }
        }
        return v;
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int> v1 = bfs(p), v2 = bfs(q);
        return v1 == v2;
    }
};
