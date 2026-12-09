#include <map>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> numsAndIndexes;
        vector<int> indexes;
        for(int i = 0; i < nums.size(); i++)
        {
            int currNum = nums[i];
            if(numsAndIndexes.find(target - currNum) != numsAndIndexes.end())
            {
                indexes.push_back(numsAndIndexes[target - currNum]);
                indexes.push_back(i);
                return indexes;
            }
            numsAndIndexes[currNum] = i;
        }
        return indexes;
    }
};