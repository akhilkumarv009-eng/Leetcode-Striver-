#include <iostream>
#include <string>
using namespace std;
class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(),s.end());

        int n = s.size();

        string ans;

        for(int i = 0 ; i < n ; i++)
        {
            if(s[i] != ' ')
            {
                int start = i;

                while(s[i] != ' ' && i<n )
                {
                    i++;
                }

                string str = s.substr(start,i-start);
                 
                reverse(str.begin(),str.end());
                ans.append(str);
                ans.append(" ");
            }
        }
        ans.pop_back();
        return ans;
        
    }
};