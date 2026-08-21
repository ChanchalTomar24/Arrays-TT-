#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>nums={10,22,12,3,0,6};
    vector<int>ans;
    int max1=INT_MIN;
    for(int i=nums.size()-1;i>=0;i--)
    {
        if(nums[i]>max1)
        {
            ans.push_back(nums[i]);
        }
        max1=max(max1,nums[i]);
    }
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }
    return 0;
}