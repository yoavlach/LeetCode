class Solution 
{
public:
    bool isOneBitCharacter(vector<int>& bits) 
    {
        for(int i = 0; i < bits.size(); i++)
        {
            if(bits[i] == 1)
            {
                if(i == bits.size() - 2)
                {
                    return false;
                }
                i++;
            }
        }
        return bits[bits.size() - 1] == 0;
    }
};