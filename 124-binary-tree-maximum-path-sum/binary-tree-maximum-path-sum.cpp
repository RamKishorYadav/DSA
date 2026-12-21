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
    int maxPathSum(TreeNode* root) {
        int maxi=INT_MIN;
        fun(root,maxi);
        return maxi;
    }
    int fun(TreeNode *node,int &maxi){
        if(node==nullptr)
        return 0;
        int leftsum=max(0,fun(node->left,maxi));
        int rightsum=max(0,fun(node->right,maxi));
        maxi=max(maxi,leftsum+rightsum+node->val);
        return max(leftsum,rightsum) + node->val ;
    }
};