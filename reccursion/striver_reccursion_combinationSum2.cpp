#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:
    void generate(vector<vector<int>> &ans,vector<int> &arr,vector<int> dum,int target,int index,int n)
    {
       if(target == 0)
       {
        ans.push_back(dum);
        return;
       }

       for(int i = index ; i < n ; i++)
       {
          if(i > index && arr[i] == arr[i-1])continue;

          if(target < 0 || arr[i] > target)break;

          dum.push_back(arr[i]);
          generate(ans,arr,dum,target-arr[i],i+1,n);

          dum.pop_back();
       }

       return;
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(),candidates.end());
        
        vector<vector<int>> ans;
        vector<int> dum;
        int n = candidates.size();
        generate(ans,candidates,dum,target,0,n);

        return ans;
    }
};