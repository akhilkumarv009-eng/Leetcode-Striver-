#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:

    bool isSafe(vector<string> board,int row,int col,int n)
    {
        int dumR = row;
        int dumC = col;

        while(col >= 0)
        {
            if(board[row][col--] == 'Q')return false;
        }
        
        row = dumR;
        col = dumC;

        while(col >= 0 && row >= 0)
        {
            if(board[row--][col--] == 'Q')return false;
        }

        row = dumR;
        col = dumC;

        while(col >= 0 && row < n)
        {
            if(board[row++][col--] == 'Q')return false;
        }

        return true;
    }
    void func(vector<vector<string>> &ans, vector<string> &board,int n,int col)
    {
        if(col == n)
        {
            ans.push_back(board);
            return;
        }



        for(int i = 0 ; i < n ;i++)
        {
            if(isSafe(board,i,col,n))
            {
                board[i][col] = 'Q';
                func(ans,board,n,col+1);
                board[i][col] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {

        vector<vector<string>> ans;
        vector<string> board(n);
        string s(n,'.');
        for(int i = 0 ; i < n ; i ++)
        {
            board[i] = s;
        }

        func(ans,board,n,0);
        return ans;
        
    }
};