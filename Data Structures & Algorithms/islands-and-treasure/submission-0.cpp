class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int row=grid.size();
        int col=grid[0].size();
        queue<pair<int,int>>q;

        for(int i=0;i<row;i++)
        {
            for(int j=0;j<col;j++)
            {
                if(grid[i][j]==0)
                {
                    q.push({i,j});
                }
            }
        }
        int dr[]={1,-1,0,0};
        int dc[]={0,0,1,-1};
        while(!q.empty())
        {
            int r=q.front().first;
            int c=q.front().second;
            q.pop();

            for(int k=0;k<=3;k++)
            {
                int nr=r+dr[k];
                int nc=c+dc[k];
                if(nr<0 || nc<0 || nr>=row || nc>=col) continue;
                if (grid[nr][nc] != INT_MAX) continue;
                grid[nr][nc]=1+grid[r][c];
                q.push({nr,nc});
            }
        }

        
        
    }
};
