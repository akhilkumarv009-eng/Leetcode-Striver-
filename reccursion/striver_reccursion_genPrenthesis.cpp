#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    void generate(vector<string> &ans , int open , int close , int n ,string str)
    {
        if(close + open == 2 * n)
        {
            ans.push_back(str);
        }
         


         if(open < n)
         {
           generate(ans,open+1,close,n,str + "(");
         }

         if(close < open)
         {
            
            generate(ans,open++,close+1,n,str + ")");
         }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        int open = 0;
        int close = 0;
        string str = "";
        
        generate(ans,open,close,n,str);
        return ans;

        
    }
};