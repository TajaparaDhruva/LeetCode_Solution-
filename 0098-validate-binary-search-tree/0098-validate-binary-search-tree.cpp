/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool validate(TreeNode* root,long int maxVal,long int minVal){
        if(root == NULL){
            return true;
        }

        if(root->val >= maxVal || root->val <= minVal){
            return false;
        }

        bool left = validate(root->left,root->val,minVal);
        bool right = validate(root->right,maxVal,root->val);
        
        return left && right;
    }

    bool isValidBST(TreeNode* root) {
       long int maxVal = LONG_MAX;
       long int minVal = LONG_MIN;

        return validate(root,maxVal,minVal);
    }
};