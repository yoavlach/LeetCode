#include <stack>

class Solution 
{
public:
    string removeStars(string s) 
    {
        stack<char> noStarStack;
        for(char ch : s)
        {
            if(ch == '*')
            {
                noStarStack.pop();
            }
            else
            {
                noStarStack.push(ch);
            }
        }

        s = "";
        while(noStarStack.size() > 0)
        {
            s.insert(s.begin(), noStarStack.top());
            noStarStack.pop();
        }

        return s;
    }
};