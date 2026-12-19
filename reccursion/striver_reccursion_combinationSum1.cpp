#include <iostream>
#include <vector>
#include <string>
using namespace std;


class Solution {
public:
    void generate(vector<vector<int>> &ans,vector<int> &arr,vector<int> &dum,int index,int target)
    {
        if(index >= arr.size())return ;

       if(target == 0)
       {
         ans.push_back(dum);
         return;
       }
       if(target < 0)
       return;


        dum.push_back(arr[index]);
        generate(ans,arr,dum,index,target-arr[index]);

        dum.pop_back();
        generate(ans,arr,dum,index+1,target);


        return;

    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        int index = 0;
        vector<int> arr;
        generate(ans,candidates,arr,index,target);

        return ans;

        
    }
};