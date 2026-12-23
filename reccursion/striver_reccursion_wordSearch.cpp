#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:
    bool func(vector<vector<char>>& board, string word ,int i , int j ,int m ,int n,int index,vector<vector<int>> &vis)
    { 
        if(index == word.size())return true;

        if(i < 0 || j < 0 || i >= m || j >= n)
            return false;

        if(board[i][j] != word[index] || vis[i][j] == 1)
            return false;

        vis[i][j] = 1;

        
        if(func(board, word, i+1, j, m, n, index+1, vis))
            return true;

        // Right
        if(func(board, word, i, j+1, m, n, index+1, vis))
            return true;

        // Up
        if(func(board, word, i-1, j, m, n, index+1, vis))
            return true;

        // Left
        if(func(board, word, i, j-1, m, n, index+1, vis))
            return true;

        vis[i][j] = 0;
        

        
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int i = 0 ;
        int j = 0 ;
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ;j++)
            {
                if(board[i][j] == word[0])
                {
                    bool ans = func(board,word,i,j,m,n,0,vis);
                    if(ans == true) return true;
                }
            }
        }
        return false;
    }
};