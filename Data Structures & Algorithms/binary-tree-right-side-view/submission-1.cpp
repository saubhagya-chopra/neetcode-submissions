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
    vector<int> rightSideView(TreeNode* root) {
        queue<TreeNode*> q;
        vector<int> ans;
        if(root == nullptr){
            return ans;
        }
        q.push(root);
        while(!q.empty()){
            int sz = q.size();
            bool flag = false;
            int temp=INT_MAX;
            while(sz--){
                auto it = q.front();
                q.pop();                
                if(true){
                    flag = true;
                    temp = it->val;
                }
                if(it->left){
                    q.push(it->left);
                }
                if(it->right){
                    q.push(it->right);
                }
            }
            if(temp!=INT_MAX){
                ans.push_back(temp);
            }
        }
        return ans;
    }
};
