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
    bool isBalanced(TreeNode* root)  {
          return dfsheight(root)!=-1;
    }
    int dfsheight(TreeNode *root){
         if(root==nullptr)
        return 0;
        int lth=dfsheight(root->left);
        if(lth==-1) return -1;
        int rth=dfsheight(root->right);
         if(rth==-1) return -1;
         if(abs(lth-rth)>1) return -1;
         return 1+max(lth,rth);
    }
};