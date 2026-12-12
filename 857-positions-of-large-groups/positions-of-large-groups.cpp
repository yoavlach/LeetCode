#define LARGE_GROUP_MIN_SIZE 3

class Solution 
{
public:
    vector<vector<int>> largeGroupPositions(string s) 
    {
        if(s.length() < LARGE_GROUP_MIN_SIZE)
        {
            return vector<vector<int>>(0);
        }

        vector<vector<int>> largeGroups;
        int start = 0;
        int end = 0;
        char currGroupChar = s[0];

        for(end = 0; end < s.length(); end++)
        {
            char currChar = s[end];
            if(currChar != currGroupChar || (end == s.length() - 1 && currChar == currGroupChar))
            {
                int endForChecking = end - 1;
                if(end == s.length() - 1 && currChar == currGroupChar)
                {
                    endForChecking++;
                }

                int groupSize = endForChecking - start;
                if(groupSize >= 2)
                {
                    largeGroups.push_back({ start, endForChecking });
                }
                start = end;
                currGroupChar = currChar;
            }
        }

        return largeGroups;
    }
};