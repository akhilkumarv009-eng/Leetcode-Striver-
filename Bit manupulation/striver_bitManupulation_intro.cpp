#include <iostream>
#include <algorithm>
using namespace std;
string c2b(int num)
{
    if(num == 0) return "0";
    string s;

    while(num >= 1)
    {
       if( num % 2 == 1) s+="1";
       else s += "0";

       num = num / 2;
    }
    reverse(s.begin(),s.end());

    return s;
}

int c2i(string s)
{
    int len = s.size();
    int num = 0;
    int p2 = 1;

    for(int i = len - 1 ; i >= 0 ; i--)
    {
         if(s[i] == '1')
         {
            num += p2;
         }

         p2 = p2 * 2;
    }

    return num;


}
int main()
{
    int num = 0;
    string s = c2b(num);
    cout << s << endl ;
    int num2 = c2i(s);
    cout << num2 ;
}