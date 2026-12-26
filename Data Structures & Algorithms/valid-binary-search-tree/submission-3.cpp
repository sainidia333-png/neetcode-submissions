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
bool solve(TreeNode* root, long minVal, long maxVal){
    if(root==NULL)return true;
    
     if (root->val <= minVal || root->val >= maxVal) {
            return false;
        }

        bool left = solve(root->left, minVal, root->val);
        bool right = solve(root->right, root->val, maxVal);

        return left && right;
    }
    

    bool isValidBST(TreeNode* root) {
        if(root==NULL)return true;
       return solve(root,INT_MIN,INT_MAX);
    }
};
