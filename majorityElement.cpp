#include<bits/stdc++.h>
using namespace std;
int solve(vector<int>&nums)
{
    int cnt=0;
    int candidate=0;
    for(int i=0;i<nums.size();i++)
    {
        if(cnt==0)
        {
            cnt++;
            candidate=nums[i];
        }
        else if(nums[i]==candidate)
        {
            cnt++;
        }
        else{
            cnt--;
        }
    }
    return candidate;
}
int main()
{
    vector<int>nums={2,2,3,3,1,2,2};
    int a=solve(nums);
    int cnt1=0;
    for(int i=0;i<nums.size();i++)
    {
        if(nums[i]==a)
        {
            cnt1++;
        }
    }
    if(cnt1>nums.size()/2)
    {
        cout<<a;
    }
    else{
        cout<<-1;
    }
    return 0;
}