#include<bits/stdc++.h>
using namespace std;
int firstoccurence(vector<int>&nums,int target)
{
    int low=0,high=nums.size()-1;
    int ans=-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(nums[mid]>=target)
        {
            ans=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return ans;
}
int lastoccurence(vector<int>&nums,int target)
{
    int low=0;
    int high=nums.size()-1;
    int ans=-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(nums[mid]<=target)
        {
            ans=mid;
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return ans;
}
int main()
{
    vector<int>nums={1,2,8,8,8,9,10};
    int target=8;
    cout<<firstoccurence(nums,target)<<" "<<lastoccurence(nums,target);
    return 0;
}