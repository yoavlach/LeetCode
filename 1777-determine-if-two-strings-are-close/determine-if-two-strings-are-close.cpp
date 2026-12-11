#include <unordered_set>
#include <unordered_map>

class Solution 
{
public:
    bool closeStrings(string word1, string word2) 
    {
        if(word1.length() != word2.length())
        {
            return false;
        }

        if(unordered_set<int>(word1.begin(), word1.end()) != unordered_set<int>(word2.begin(), word2.end()))
        {
            return false;
        }

        unordered_map<char,int> word1CharsAndAppearances = initCharsAndAppearancesMap(word1);
        unordered_map<char,int> word2CharsAndAppearances = initCharsAndAppearancesMap(word2);

        unordered_map<int,int> word1AppearancesCounter = initAppearancesCounter(word1CharsAndAppearances);
        unordered_map<int,int> word2AppearancesCounter = initAppearancesCounter(word2CharsAndAppearances);

        return word1AppearancesCounter == word2AppearancesCounter;
    }

    unordered_map<char,int> initCharsAndAppearancesMap(const string& word)
    {
        unordered_map<char,int> charsAndAppearances;
        for(char ch : word)
        {
            charsAndAppearances[ch]++;
        }
        return charsAndAppearances;
    }

    unordered_map<int,int> initAppearancesCounter(const unordered_map<char,int>& charsAndAppearances)
    {
        unordered_map<int,int> appearancesCounter;
        for(auto it : charsAndAppearances)
        {
            appearancesCounter[it.second]++;
        }
        return appearancesCounter;
    }
};