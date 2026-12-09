#include <queue>

class Solution 
{
public:
    int lastStoneWeight(vector<int>& stones) 
    {
        priority_queue<int> stonesQueue;
        for(auto it : stones)
        {
            stonesQueue.push(it);
        }

        while(stonesQueue.size() > 1)
        {
            int largest = stonesQueue.top();
            stonesQueue.pop();
            int secondLargest = stonesQueue.top();
            stonesQueue.pop();

            if(largest != secondLargest)
            {
                int newWeight = largest - secondLargest;
                stonesQueue.push(newWeight);
            }
        }
        
        if(stonesQueue.size() == 0)
            return 0;

        return stonesQueue.top();
    }
};