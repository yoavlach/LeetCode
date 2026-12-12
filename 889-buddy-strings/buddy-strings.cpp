#include <unordered_map>

class Solution 
{
public:
    unordered_map<char,int> getCharsAndAppearances(const string& str)
    {
        unordered_map<char,int> charsAndAppearances;
        for(char ch : str)
        {
            charsAndAppearances[ch]++;
        }
        return charsAndAppearances;
    }

    bool hasCharWith2OrMoreAppearances(const unordered_map<char,int>& charsAndAppearances)
    {
        for(auto it : charsAndAppearances)
        {
            if(it.second >= 2)
            {
                return true;
            }
        }
        return false;
    }
    
    bool buddyStrings(string s, string goal) 
    {
        if(s.length() != goal.length())
        {
            return false;
        }

        unordered_map<char,int> charsAndAppearancesInS = getCharsAndAppearances(s);
        if(charsAndAppearancesInS != getCharsAndAppearances(goal))
        {
            return false;
        }

        if(s == goal && hasCharWith2OrMoreAppearances(charsAndAppearancesInS))
        {
            return true;
        }

        int firstDifferentIndex = -1;
        int secondDifferentIndex = -1;
        for(int i = 0; i < s.length(); i++)
        {
            if(s[i] != goal[i])
            {
                if(firstDifferentIndex == -1)
                {
                    firstDifferentIndex = i;
                }
                else if(secondDifferentIndex == -1)
                {
                    secondDifferentIndex = i;
                    char temp = s[firstDifferentIndex];
                    s[firstDifferentIndex] = s[secondDifferentIndex];
                    s[secondDifferentIndex] = temp;
                    return s == goal;
                }
            }
        }

        return false;
    }
};