#include <unordered_set>

class Solution 
{
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) 
    {
        vector<vector<int>> difference = { { }, { } };
        unordered_set<int> distinctElementsInNums1(nums1.begin(), nums1.end());
        unordered_set<int> distinctElementsInNums2(nums2.begin(), nums2.end());

        for(auto distinceElement : distinctElementsInNums2)
        {
            if(distinctElementsInNums1.find(distinceElement) == distinctElementsInNums1.end())
            {
                difference[1].push_back(distinceElement);
            }
            else
            {
                distinctElementsInNums1.erase(distinceElement);
            }
        }

        for(auto distinceElement : distinctElementsInNums1)
        {
            difference[0].push_back(distinceElement);
        }

        return difference;
    }
};