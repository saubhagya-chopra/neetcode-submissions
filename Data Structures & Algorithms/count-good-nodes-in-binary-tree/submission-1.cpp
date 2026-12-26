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
    int goodNodes(TreeNode* root) {
        int ans = 0;
        queue<pair<TreeNode*, int>> q;
        if(root == nullptr){
            return ans;
        }
        q.push({root, INT_MIN});
        int key = INT_MIN;
        while(!q.empty()){
            auto it = q.front();
            q.pop();
            key = it.second;
            if(it.first->val >= key){
                ans++;
            }
            if(it.first->left){
                q.push({it.first->left, max(key, it.first->val)});
            }
            if(it.first->right){
                q.push({it.first->right, max(key, it.first->val)});
            }
        }
        return ans;
    }
};
