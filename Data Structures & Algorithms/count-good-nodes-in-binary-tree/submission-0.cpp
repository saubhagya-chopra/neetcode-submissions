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
        queue<pair<TreeNode*, int>> q;
        int ans = 0;
        if(root == NULL){
            return ans;
        }
        q.push({root, INT_MIN});
        while(!q.empty()){
            TreeNode* temp = q.front().first;
            int key = q.front().second;
            q.pop();
            if(temp->val >= key){
                ans++;
            }
            if(temp->left){
                q.push({temp->left, max(key, temp->val)});
            }
            if(temp->right){
                q.push({temp->right, max(temp->val, key)});
            }
        }
        return ans;
    }
};
