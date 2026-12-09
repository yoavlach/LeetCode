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
#include <algorithm>
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) 
    {
        if(root == nullptr)
        {
            return vector<vector<int>>(0);
        }

        vector<vector<int>> result = { { root->val } };

        vector<vector<int>> rightLevelResults = levelOrder(root->right);
        vector<vector<int>> leftLevelResults = levelOrder(root->left);
        int smallestSize = std::min(rightLevelResults.size(), leftLevelResults.size());
        int largestSize = std::max(rightLevelResults.size(), leftLevelResults.size());

        for(int i = 0; i < smallestSize; i++)
        {
            leftLevelResults[i].insert(leftLevelResults[i].end(), rightLevelResults[i].begin(), rightLevelResults[i].end());
            result.push_back(leftLevelResults[i]);
        }

        vector<vector<int>> largerVector = 
            largestSize == rightLevelResults.size() ? rightLevelResults : leftLevelResults;

        for(int i = smallestSize; i < largestSize; i++)
        {
            result.push_back(largerVector[i]);
        }

        return result;
    }
};