#include <iostream>
#include <string>
using namespace std;



class Solution {
public:
    void sub(vector<vector<int>> &soln ,vector<int> &nums, vector<int> &arr ,int i,int n)
    {
        if(i==n)
        {
           soln.push_back(arr);
           return;
        } 

       arr.push_back(nums[i]);
       sub(soln,nums,arr,i+1,n);

       arr.pop_back();
       sub(soln,nums,arr,i+1,n);

    }
    vector<vector<int>> subsets(vector<int>& nums) {

        vector<vector<int>> soln;
        int n = nums.size();
        vector<int> arr;
        sub(soln,nums,arr,0,n);
        return soln;
        
    }
};