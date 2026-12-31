#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool checkIthBit(int n, int i) {
        int num = 1;
        num = num << i;
        n = n & num ;
        if( n == pow(2,i)) return true;
        return false;
    }
};