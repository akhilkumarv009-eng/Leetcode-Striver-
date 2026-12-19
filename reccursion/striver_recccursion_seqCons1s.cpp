#include <iostream>
#include <vector>
#include <string>
using namespace std;


class Solution {
public:
    void generate(vector<string> &ans,string s,int n ,int index)
    {
        if(index == n)
        {
            ans.push_back(s);
            return;
        }
        generate(ans,s+"0",n,index+1);
        if(s[index-1] == '0')
        {
            
            generate(ans,s+"1",n,index+1);
            
        }

        return ;
            
    }
    vector<string> generateBinaryStrings(int n) {
        vector<string> ans;

        string s;
        generate(ans,"0",n,1);
        generate(ans,"1",n,1);

        return ans;
    }
};
