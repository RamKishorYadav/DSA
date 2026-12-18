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
      void f(TreeNode *root,int level,vector<vector<int>> &result){
        if(root==nullptr)
        return;
        if(result.size()==level)
        result.push_back({});
        
        result[level].push_back(root->val);
        f(root->left,level+1,result);
        f(root->right,level+1,result);
      }
    vector<vector<int>> levelOrder(TreeNode* root) {
         vector<vector<int>>result;
        f(root,0,result);
        return result;
    }
};