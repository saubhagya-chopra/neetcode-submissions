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
        queue<pair<TreeNode*, pair<int,int>>> q;
        if(root == nullptr){
            return true;
        }
        int key = root->val;
        //left has to have less than the node's key and right has to have more than the 
        q.push({root, {INT_MIN, INT_MAX}});
        while(!q.empty()){
            auto [node, val]= q.front();
            q.pop();
            if(!(val.first<node->val and val.second > node->val)){
                return false;
            }
            if(node->left){
                q.push({node->left, {val.first, node->val}});
            }
            if(node->right){
                q.push({node->right, {node->val, val.second}});
            }
        }
        return true;
    }
};
