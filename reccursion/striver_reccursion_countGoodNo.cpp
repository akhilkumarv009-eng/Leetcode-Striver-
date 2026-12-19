#include <iostream>
#include <string>
using namespace std;

class Solution {
public:

    long long power(long long n , long long x)
    {
        long long mod = 1e9 + 7;
        long long ans = 1;
        while(x>0)
        { 
              if(x%2 == 1)
              {
                 ans = (ans * n) % mod;
                 x = x - 1;
              }
              else
              {
                n = (n * n) % mod;
                x = x/2;
              }
        }
        return ans;
    }
    int countGoodNumbers(long long n) {
        long long mod = 1e9 + 7;
        if(n==1)return 5;
        long long sum = 0;
        if(n%2 == 0)
        {
           long long n1 = n/2;
           sum = (power(5,n1)*power(4,n1)) % mod;
        }
        else
        {
           long long n1 = (n-1)/2;
           sum = (power(5,n1)*power(4,n1))  % mod;
           sum = (sum * 5) % mod;
        }
        return sum;
        
    }
};