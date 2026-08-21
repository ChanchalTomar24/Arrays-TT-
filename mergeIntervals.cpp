#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<vector<int>>nums={{1,3},{2,6},{8,9},{9,11},{8,10},{2,4},{15,18},{16,17}};
    sort(nums.begin(),nums.end());
    vector<vector<int>>ans;
    for(int i=0;i<nums.size();i++)
    {
        if(ans.empty() || ans.back()[1]<nums[i][0])
        {
            ans.push_back(nums[i]);
        }
        else{
            ans.back()[1]=max(ans.back()[1],nums[i][1]);
        }
    }
    for(int i=0;i<ans.size();i++)
    {
        for(int j=0;j<nums[i].size();j++)
        {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}