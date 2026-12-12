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
class Solution 
{
public:
    int goodNodes(TreeNode* root) 
    {
        if(!root)
        {
            return 0;
        }    
        int counter = 1;
        counter += countGoodNodes(root->right, root->val);
        counter += countGoodNodes(root->left, root->val);
        return counter;
    }

    int countGoodNodes(TreeNode* node, int max)
    {
        if(!node)
        {
            return 0;
        }
        if(!node->left && !node->right)
        {
            return node->val >= max ? 1 : 0;
        }

        int newMax = max > node->val ? max : node->val;
        return (node->val >= max ? 1 : 0) + countGoodNodes(node->right, newMax) + countGoodNodes(node->left, newMax);
    }
};