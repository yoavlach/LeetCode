#include <stack>

class Solution 
{
public:
    bool isValid(string s) 
    {
        stack<char> previousOpenParentheses;

        for(auto ch : s)
        {
            if(ch == '(' || ch == '[' || ch == '{')
            {
                previousOpenParentheses.push(ch);
            }
            else
            {
                if(previousOpenParentheses.size() == 0)
                    return false;
                if(ch == ')' && previousOpenParentheses.top() != '(')
                    return false;
                if(ch == ']' && previousOpenParentheses.top() != '[')
                    return false;
                if(ch == '}' && previousOpenParentheses.top() != '{')
                    return false;
                previousOpenParentheses.pop();
            }
        }

        return previousOpenParentheses.size() == 0;
    }
};