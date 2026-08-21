#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>nums={1,1,1,2,3,3,3};
    int ans=0;
    for(int i=0;i<nums.size();i++)
    {
        int cnt=0;
        for(int num:nums)
        {
            if(num&(1<<i))
            {
                cnt++;
            }
        }
        if(cnt%3!=0)
        {
            ans|=(1<<i);
        }
    }
    cout<<ans;
    return 0;
}
