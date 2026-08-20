#include<bits/stdc++.h>
using namespace std;
int solve(vector<int>&nums,int target)
{
    int low=0;
    int high=nums.size()-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(nums[mid]==target)
        {
            return mid;
        }
        else if(nums[mid]>target)
        {
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return low;
}
int main()
{
    vector<int>nums={1,2,4,5,6};
    int target=7;
    cout<<solve(nums,target);
    return 0;
}