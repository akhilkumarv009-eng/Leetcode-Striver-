#include <iostream>
#include <algorithm>
using namespace std;



class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int i = 1 ;
        while(i<n)
        {
            if(nums[i-1] != nums[i+1])return nums[i-1];

            i=i+3;
        }

        return nums[n-1];
    }
};