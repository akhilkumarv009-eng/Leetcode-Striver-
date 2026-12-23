#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:
    bool palindrome(string s)
    {
        int i = 0;
        int j = s.size()-1;

        while(i<=j)
        { 
            if(s[i++] != s[j--])
            {
                return false;
            }
        }

        return true;
    }


    void func(vector<vector<string>> &ans,string s,vector<string> &str,int index,int n)
    {

        if(index == n)
        {
            ans.push_back(str);
            return;
        }

        for(int i = index ; i < n ; i++)
        {
            if(palindrome(s.substr(index,i-index+1)))
            {
                str.push_back(s.substr(index,i-index+1));
                func(ans,s,str,i+1,n);
                str.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {

        vector<vector<string>> ans;
        vector<string> str;
        int n = s.size();
        func(ans,s,str,0,n);
        return ans;
        
    }
};