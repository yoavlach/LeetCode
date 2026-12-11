class Solution 
{
public:
    string mergeAlternately(string word1, string word2) 
    {
        string merged = "";
        string longestWord = word1.length() > word2.length() ? word1 : word2;
        string shortestWord = word1.length() < word2.length() ? word1 : word2;
        
        for(int i = 0; i < shortestWord.length(); i++)
        {
            merged += word1[i];
            merged += word2[i];
        }

        for(int i = shortestWord.length(); i < longestWord.length(); i++)
        {
            merged += longestWord[i];
        }

        return merged;
    }
};