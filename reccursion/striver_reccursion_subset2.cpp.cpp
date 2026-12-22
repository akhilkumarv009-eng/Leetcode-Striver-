#include <iostream>
#include <vector>
using namespace std;




class Solution {
public:
    void generate(vector<vector<int>> &ans,vector<int> &nums,vector<int> &dum,int index,int n)
    {
        ans.push_back(dum);

        for(int i = index ;i < n ;i++)
        {
            if(i != index && nums[i] == nums[i-1])continue;
            dum.push_back(nums[i]);

            generate(ans,nums,dum,i+1,n);

            dum.pop_back();

        }
        return;
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        int n = nums.size();
        vector<int> dum;
        generate(ans,nums,dum,0,n);
        return ans;
        
    }
};