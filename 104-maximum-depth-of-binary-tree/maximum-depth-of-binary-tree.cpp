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
    int maxDepth(TreeNode* root) 
    {
        if(!root)
        {
            return 0;
        }

        int rightChildDepth = maxDepth(root->right);
        int leftChildDepth = maxDepth(root->left);
        int maxDepth = rightChildDepth > leftChildDepth ? rightChildDepth : leftChildDepth;
        return 1 + maxDepth;
    }
};