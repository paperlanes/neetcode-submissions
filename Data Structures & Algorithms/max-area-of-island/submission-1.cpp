class Solution {
public:
    int dfs(vector<vector<int>>&grid, int i, int j)
    {   
        int count=0;
        if(i<0 || j<0 || i>=grid.size()|| j>=grid[0].size())
        {
            return 0;
        }
        if(grid[i][j]!=1) return 0;
        grid[i][j]=0;
       return 1+ dfs(grid,i+1,j) +dfs(grid,i-1,j)+dfs(grid,i,j-1)+dfs(grid,i,j+1);
        
        
        
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int row=grid.size();
        int col=grid[0].size();
        int maxarea=0;
        for(int i=0;i<row;i++)
        {
            for(int j=0;j<col;j++)
            {
                if(grid[i][j]==1)
                maxarea=max(maxarea,dfs(grid,i,j));
            }
        }
        return maxarea;
        
    }
};
