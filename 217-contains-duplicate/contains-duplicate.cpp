#include <set>

class Solution
{
public:
    bool containsDuplicate(vector<int>& nums) 
    {
        set<int> previous;

        for(auto it : nums)
        {
            previous.insert(it);
        }

        return previous.size() != nums.size();
    }
};