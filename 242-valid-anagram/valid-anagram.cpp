#include <map>

class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> charsAndAppearances;

        for(auto it : s)
        {
            if(charsAndAppearances.find(it) != charsAndAppearances.end())
            {
                charsAndAppearances[it]++;
            }
            else
            {
                charsAndAppearances[it] = 1;
            }
        }

        for(auto it : t)
        {
            if(charsAndAppearances.find(it) == charsAndAppearances.end())
            {
                return false;
            }
            if(charsAndAppearances[it] == 0)
            {
                return false;
            }
            charsAndAppearances[it]--;
        }

        for(auto it : charsAndAppearances)
        {
            if(it.second != 0)
            {
                return false;
            }
        }

        return true;
    }
};