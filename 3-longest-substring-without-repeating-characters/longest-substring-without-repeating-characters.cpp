#include <set>

class Solution 
{
public:
    int lengthOfLongestSubstring(string s) 
    {
        if(s.length() == 0)
            return 0;

        set<char> currSubstring;
        int startOfSubstring = 0;
        int maxSubstringLength = 1;
        //start     0 
        //end       0      
        //max       1
        //currChar  w
        //currSubstring     w, k
        //charToRemove      w
        for(int endOfSubstring = 0; endOfSubstring < s.length(); endOfSubstring++)
        {
            char currChar = s[endOfSubstring];

            while(currSubstring.find(currChar) != currSubstring.end())
            {
                char charToRemove = s[startOfSubstring];
                currSubstring.erase(charToRemove);
                startOfSubstring++;
            }

            currSubstring.insert(currChar);

            if(currSubstring.size() > maxSubstringLength)
            {
                maxSubstringLength = currSubstring.size();
            }
        }

        return maxSubstringLength;
    }
};