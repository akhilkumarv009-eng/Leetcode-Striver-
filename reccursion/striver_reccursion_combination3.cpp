#include <iostream>
#include <vector>
using namespace std;



class Solution {
public:
    void generate(vector<vector<int>> &ans,vector<int> &nums,vector<int> &dum,int k ,int n,int index)
    {
        if( k == 0 && n == 0)
        {
            ans.push_back(dum);
            return;
        }
        if( k < 0 ) return;

        if(index >= nums.size()) return ;

        dum.push_back(nums[index]);
        generate(ans,nums,dum,k - 1,n - nums[index],index+1);

        dum.pop_back();
        generate(ans,nums,dum,k,n,index+1);

        return;
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;

        if(k > n)return {};

        vector<int> nums = {1,2,3,4,5,6,7,8,9};

        vector<int> dum;
        generate(ans,nums,dum,k,n,0);

        return ans;
    }
};