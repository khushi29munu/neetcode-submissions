class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
       for(int i=0;i<9;i++)
       {
        unordered_set<char>s;
        for(int j=0;j<9;j++)
        {
            if(board[i][j]=='.')continue;
            if(s.count(board[i][j])) return 0;
            s.insert(board[i][j]);
        }
       }
       for(int i=0;i<9;i++)
       {
        unordered_set<char>s;
        for(int j=0;j<9;j++)
        {
            if(board[j][i]=='.')continue;
            if(s.count(board[j][i])) return 0;
            s.insert(board[j][i]);
        }
       }
       for(int box=0;box<9;box++)
       {
        unordered_set<char>s;
        for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
        {
            int r=(box/3)*3+i;
            int c=(box%3)*3+j;
            if(board[r][c]=='.')continue;
            if(s.count(board[r][c])) return 0;
            s.insert(board[r][c]);
        }}
       }
       return true;
       
    }
};
