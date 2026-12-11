#include <map>

class Solution 
{
public:
    int equalPairs(vector<vector<int>>& grid) 
    {
        map<vector<int>, int> rowAppearanceCounter;
        int n = grid.size();

        for(int i = 0; i < n; i++)
        {
            vector<int> row;
            for(int j = 0; j < n; j++)
            {
                row.push_back(grid[j][i]);
            }
            rowAppearanceCounter[row]++;
        }

        int equalPairsCounter = 0;
        for(int i = 0; i < n; i++)
        {
            vector<int> row = grid[i];
            if(rowAppearanceCounter.find(row) != rowAppearanceCounter.end())
            {
                equalPairsCounter += rowAppearanceCounter[row];
            }
        }

        return equalPairsCounter;
    }
};