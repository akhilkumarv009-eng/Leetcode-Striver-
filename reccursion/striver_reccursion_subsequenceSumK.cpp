#include <iostream>
#include <vector>
using namespace std;

void generate(vector<vector<int>> &ans, vector<int> &arr,vector<int> dum,int sum, int target,int size,int index)
{
    if(index >= size)
    {
        if(sum == target)
        {
            ans.push_back(dum);
            return;
        }
        else
        {
            return;
        }
    }

    if(sum > target)
    return;

    if(sum == target)
    {
        
    }
    
    dum.push_back(arr[index]);
    generate(ans,arr,dum,sum+arr[index],target,size,index+1);

    dum.pop_back();
    generate(ans,arr,dum,sum,target,size,index+1);


    return;

}
int main()
{
    vector<int> arr={1,2,1};
    int n = arr.size();

    vector<vector<int>> ans;
    vector<int> dum;
    int target = 2;
    generate(ans,arr,dum,0,target,n,0);

    for(auto it : ans)
    {
        cout << "[";
        for(auto i : it)
        {
            cout << i ;
        }
        cout << "]";
        
    }
}