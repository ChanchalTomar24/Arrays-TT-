#include<bits/stdc++.h>
using namespace std;
int solve(vector<int>&nums)
{
    int low=0;
    int high=nums.size()-1;
    while(low<high)
    {
        int mid=(low+high)/2;
        if(nums[mid]>nums[high])
        {
            low=mid+1;
        }
        else{
            high=mid;
        }
    }
    return nums[low];
}
int main()
{
    vector<int>nums={4,5,6,7,0,1,2};
    cout<<solve(nums);
    return 0;
}