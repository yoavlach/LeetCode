class Solution 
{
public:
    int largestAltitude(vector<int>& gain) 
    {
        int maxAltitude = 0;
        int currentAltitude = 0;

        for(auto currentGain : gain)
        {
            currentAltitude += currentGain;
            if(currentAltitude > maxAltitude)
            {
                maxAltitude = currentAltitude;
            }
        } 

        return maxAltitude;
    }
};