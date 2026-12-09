class Solution 
{
public:
    int maxProfit(vector<int>& prices) 
    {
        int buy = prices[0];
        int maxProfit = 0;

        for(auto price : prices)
        {
            if(price < buy)
            {
                buy = price;
            }
            else
            {
                int profit = price - buy;
                if(profit > maxProfit)
                    maxProfit = profit;
            }
        }

        return maxProfit;
    }
};