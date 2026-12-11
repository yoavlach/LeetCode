class Solution 
{
public:
    int equalPairs(vector<vector<int>>& grid) 
    {
        vector<vector<int>> verticalGrids;
        int n = grid.size();

        for(int i = 0; i < n; i++)
        {

            vector<int> currGrid;
            for(int j = 0; j < n; j++)
            {
                currGrid.push_back(grid[j][i]);
            }
            verticalGrids.push_back(currGrid);
        }

        int equalPairs = 0;
        for(int i = 0; i < n; i++)
        {
            //{{3,1,2,2}, {1,4,4,4}, {2,4,2,2}, {2,5,2,2}}
            vector<int> currGrid = grid[i];
            for(int j = 0; j < n; j++)
            {
                if(currGrid == verticalGrids[j])
                {
                    equalPairs++;
                }
            }
        }

        return equalPairs;
    }
};