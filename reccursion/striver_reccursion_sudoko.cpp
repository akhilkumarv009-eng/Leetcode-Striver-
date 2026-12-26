#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:
    bool isValid(vector<vector<char>>& board,int i ,int j , char c)
    {

        for(int r = 0; r < 9; r++)
        {
           if(board[r][j] == c)
           return false;
        }


        for(int e = 0; e < 9; e++)
        {
            if(board[i][e] == c)
            return false;
        }

        int row = (i / 3) + 1 ;
        int col = (j /  3) + 1;
        row = row * 3;
        col = col * 3;
        int ir = row - 3;
        int ic = col - 3;
        int cnt = 0;
        for(int g = ir ; g < row ; g++)
        {
            for(int h = ic ; h < col ; h++)
            {
                 if(board[g][h] == c)
                 return false;
            }
        }

        return true;
    }
    bool func(vector<vector<char>>& board)
    {

        for(int i = 0 ; i < 9 ; i++)
        {
            for(int j = 0 ; j < 9 ;j++)
            {
                if(board[i][j] == '.')
                {
                    for(char k = '1' ; k <= '9' ;k ++)
                    {
                        if(isValid(board,i,j,k))
                        {
                             board[i][j] = k;

                             if(func(board))
                             {
                                return true;
                             }
                             else
                             {
                                board[i][j] = '.';
                             }
                        }

                        
                    }

                    return false;
                }

            }
        }
        return true;
    }
    void solveSudoku(vector<vector<char>>& board) {
        func(board);
    }
};