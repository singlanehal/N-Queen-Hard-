class Solution {
public:
    int N;
    bool isValid(vector<string> board,int row,int col)
    {
        //look upward
        for(int i=row-1;i>=0;i--)
        {
            if(board[i][col] == 'Q') return false;
        }
        //look left diagonal upward
        for(int i=row-1,j = col-1;i>=0 && j>=0;i--,j--)
        {
            if(board[i][j]=='Q') return false;
        }
        //look right diagonal upward
        for(int i=row-1,j=col+1;i>=0 && j<N;i--,j++)
        {
            if(board[i][j] == 'Q') return false;
        }
        return true;
    }
    void solve(vector<string>&board,int row,vector<vector<string>> &res)
    {
        if(row >= N)
        {
            res.push_back(board);
            return;
        }
        for(int col =0;col<N;col++)
        {
            if(isValid(board,row,col))
            {
                board[row][col] = 'Q';
                solve(board,row+1,res);
                board[row][col] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        N = n;
        vector<string> board(n,string(n,'.'));
        vector<vector<string>> res;
        solve(board,0,res);
        return res;
    }
};
