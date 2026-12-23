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
    bool isValidBST(TreeNode* root) {
        //use the BFS queue<pair<node, pair<min,max>> and store the values and then compare accordingly 
        queue<pair<TreeNode*, pair<int,int>>> q;
        if(root == NULL){
            return true;
        }
        q.push({root, {INT_MIN, INT_MAX}});
        while(!q.empty()){
            TreeNode* node = q.front().first;
            int small = q.front().second.first;
            int large = q.front().second.second;
            q.pop();
            if(!(node->val > small and node->val < large)){
                return false;
            }
            if(node->left){
                q.push({node->left, {small, node->val}});
            }
            if(node->right){
                q.push({node->right, {node->val, large}});
            }
        }
        return true;
    }
};
