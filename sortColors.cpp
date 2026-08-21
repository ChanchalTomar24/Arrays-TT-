#include<bits/stdc++.h>
using namespace std;
vector<int> solve(vector<int>&nums)
{
    int low=0;
    int mid=0;
    int high=nums.size()-1;
    while(mid<=high)
    {
        if(nums[mid]==0)
        {
            swap(nums[low],nums[mid]);
            low++;
            mid++;
        }
        else if(nums[mid]==1)
        {
            mid++;
        }
        else{
            swap(nums[mid],nums[high]);
            high--;
        }
    }
    return nums;
}
int main()
{
    vector<int>nums={0,1,2,0,1,0,2,1,1};
    solve(nums);
    for(int i=0;i<nums.size();i++)
    {
        cout<<nums[i]<<" ";
    }
    return 0;
}