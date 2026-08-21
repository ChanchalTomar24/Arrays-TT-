#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>nums={1,2,4,5};
    int ans=nums.size();
    for(int i=0;i<nums.size();i++)
    {
        ans^=i;
        ans^=nums[i];
    }
    cout<<ans;
    return 0;
}