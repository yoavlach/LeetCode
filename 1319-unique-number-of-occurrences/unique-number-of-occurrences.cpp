#include <unordered_map>
#include <unordered_set>

class Solution 
{
public:
    bool uniqueOccurrences(vector<int>& arr) 
    {
        unordered_map<int,int> charsAndAppearances;

        for(auto num : arr)
        {
            charsAndAppearances[num]++;
        }    

        unordered_set<int> appearancesSet;
        for(auto it : charsAndAppearances)
        {
            appearancesSet.insert(it.second);
        }
        
        return appearancesSet.size() == charsAndAppearances.size();
    }
};