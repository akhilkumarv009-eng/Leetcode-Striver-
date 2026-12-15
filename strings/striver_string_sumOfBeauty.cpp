#include <iostream>
#include <string>
#include <map>
using namespace std;
int beauty(string s)
{
    map<char,int> mp;
    int n = s.size();
    for(int i = 0 ; i < n ; i++)
    {
        mp[s[i]]++;
    }

    int mini =INT_MAX;
    int maxi = INT_MIN;

    for(auto it : mp)
    {
        if(it.second > maxi)
        maxi = it.second;

        if(it.second < mini)
        mini = it.second;
    }

    return maxi - mini;


}
int main()
{
    string s;
    cin >> s;
    int n = s.size();
    int cnt;
    int sum = 0;
    for(int i = 0 ; i < n ;i++)
    {
       for(int j = i+1 ; j < n ; j++)
       {
          cnt = beauty(s.substr(i,j-i+1));
          sum+=cnt;
       }
    }
    cout << sum;
}