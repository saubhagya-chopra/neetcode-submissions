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
    void fun(TreeNode* root, vector<int> &ans){
        if(root==nullptr){
            ans.push_back(INT_MAX);
            return;
        }
        else{
            ans.push_back(root->val);
        }
        fun(root->left, ans);
        fun(root->right, ans);
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int> ans1, ans2;
        fun(p, ans1);
        fun(q, ans2);
        for(auto i:ans1){
            cout<<i<<" ";
        }
        cout<<endl;
        for(auto i:ans2){
            cout<<i<<" ";
        }
        return ans1==ans2;
    }
};
