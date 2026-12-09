class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
       unordered_set<char>row[9], col[9], boxes[9];
        for(int r=0;r<9;r++)
        {
            for(int c=0;c<9;c++)
            {
                char d=board[r][c];
                if(d=='.') continue;

                int b=(r/3)*3+c/3;
                if(row[r].count(d) || col[c].count(d) || boxes[b].count(d))  return false;

               row[r].insert(d);
                col[c].insert(d);
                boxes[b].insert(d); 
                
            }
        }return true;
    }
};
