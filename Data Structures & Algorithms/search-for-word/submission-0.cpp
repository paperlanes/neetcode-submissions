class Solution {
public:
    bool foundword(int i, int j, string &word,vector<vector<char>>& board,int index)
    {   
        if(index==word.size()) return true;
        int n=board.size();
        int m=board[0].size();
        if(i<0 || j<0 || i>=n || j>=m) return false;
        if(board[i][j]!=word[index]) return false;

        int temp=board[i][j];
        board[i][j]='#';
        int dr[]={1,-1,0,0};
        int dc[]={0,0,1,-1};
        for(int d=0;d<4;d++)
        {
          int nr=i+dr[d];
          int nc=j+dc[d];
          if( foundword(nr,nc,word,board,index+1))
          {
             board[i][j]=temp;
             return true;
          }

        
        }
          board[i][j]=temp;
          return false;
        
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size();
        int m=board[0].size();
        bool found=false;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(board[i][j]==word[0] && foundword(i,j,word,board,0))
                {
                    return true;
                }
                
                
            }
        }
        return false;
        
    }
};
