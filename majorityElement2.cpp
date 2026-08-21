#include<bits/stdc++.h>
using namespace std;
vector<int> solve(vector<int>&nums,vector<int>&ans)
{
    int cnt1=0,cnt2=0;
    int candidate1,candidate2;
    for(int i=0;i<nums.size();i++)
    {
        if(cnt1==0 && nums[i]!=candidate2)
        {
            cnt1=1;
            candidate1=nums[i];
        }
        else if(cnt2==0 && nums[i]!=candidate1)
        {
            cnt2=1;
            candidate2=nums[i];
        }
        else if(nums[i]==candidate1)
        {
            cnt1++;
        }
        else if(nums[i]==candidate2)
        {
            cnt2++;
        }
        else
        {
            cnt1--;
            cnt2--;
        }
    }
    int count1=0,count2=0;
    for(int i=0;i<nums.size();i++)
    {
        if(nums[i]==candidate1)
        {
            count1++;
        }
        if(nums[i]==candidate2)
        {
            count2++;
        }
    }

    if(count1>nums.size()/3)
    {
        ans.push_back(candidate1);
    }
    if(count2>nums.size()/3)
    {
        ans.push_back(candidate2);
    }
    return ans;

}
int main()
{
    vector<int>nums={1,2,1,1,3,2,2};
    vector<int>ans;
    solve(nums,ans);
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }
    return 0;
}