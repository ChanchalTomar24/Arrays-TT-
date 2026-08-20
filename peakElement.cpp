#include<bits/stdc++.h>
using namespace std;
int solve(vector<int>&nums)
{
    int low=0,high=nums.size()-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(nums[mid]<nums[mid+1])
        {
            low=mid+1;
        }
        else{
            high=mid-1;
        }
        return nums[low];
        
    }
}
int main()
{
    vector<int>nums={1,2,3,4,1};
    cout<<solve(nums);
    return 0;
}