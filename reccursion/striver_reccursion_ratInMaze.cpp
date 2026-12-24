#include <iostream>
#include <vector>
using namespace std;




class Solution {
  public:
    void func(vector<vector<int>>& maze,vector<string> &str,string &s,int i ,int j,int n,vector<vector<int>> &vis)
    {
        
        if(i == n-1 && j == n-1)
        {
            str.push_back(s);
            return;
        }
        
        vis[i][j] = 1;
        
        
        if(i+1 < n && maze[i+1][j]==1 && vis[i+1][j] == 0)
        {
            s.push_back('D');
            func(maze,str,s,i+1,j,n,vis);
            s.pop_back();
        }
        
        if(j-1 >= 0  && maze[i][j-1]==1 && vis[i][j-1] == 0)
        {
            s.push_back('L');
            func(maze,str,s,i,j-1,n,vis);
            s.pop_back();
        }
        
        if(j+1 < n && maze[i][j+1]==1 && vis[i][j+1] == 0)
        {
            s.push_back('R');
            func(maze,str,s,i,j+1,n,vis);
            s.pop_back();
        }
        
        if(i-1 >= 0 && maze[i-1][j]==1 && vis[i-1][j] == 0)
        {
            s.push_back('U');
            func(maze,str,s,i-1,j,n,vis);
            s.pop_back();
        }
        
        vis[i][j] = 0;
        return;
        
        
    }
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        vector<string> str;
        string s;
        int n = maze.size();
        
        if(n == 0 || maze[0][0] == 0 || maze[n-1][n-1] == 0)
            return str;
        
        vector<vector<int>> vis(n,vector<int>(n,0));
        
        func(maze,str,s,0,0,n,vis);
        
        return str;
        
    }
};