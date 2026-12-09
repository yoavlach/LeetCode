#include <unordered_map>

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> groupAnagrams;

        if(strs.size() == 0)
            return groupAnagrams;

        map<map<char,int>, vector<string>> stringsOfAnagrams;
        
        for(auto str : strs)
        {
            map<char,int> charCount;
            for(char ch : str)
            {
                if(charCount.find(ch) != charCount.end())
                {
                    charCount[ch]++;
                }
                else
                {
                    charCount[ch] = 1;
                }
            }

            if(stringsOfAnagrams.find(charCount) != stringsOfAnagrams.end())
            {
                stringsOfAnagrams[charCount].push_back(str);
            }
            else
            {
                vector<string> stringsOfAnagramsValue;
                stringsOfAnagramsValue.push_back(str);
                stringsOfAnagrams[charCount] = stringsOfAnagramsValue;
            }
        }

        for(auto it : stringsOfAnagrams)
        {
            groupAnagrams.push_back(it.second);
        }

        return groupAnagrams;
    }
};