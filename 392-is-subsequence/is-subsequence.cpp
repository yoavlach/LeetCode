class Solution 
{
public:
    bool isSubsequence(string s, string t) 
    {
        if(s.length() == 0)
        {
            return true;
        }

        int toFindIndex = 0;
        char toFind = s[toFindIndex];

        for(char ch : t)
        {
            if(ch == toFind)
            {
                if(toFindIndex == s.length() - 1)
                {
                    return true;
                }
                toFindIndex++;
                toFind = s[toFindIndex];
            }
        }

        return false;    
    }
};