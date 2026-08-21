#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>nums={2,1,5,1,3,2};
    int sum=0;
    int k=3;
    for(int i=0;i<k;i++)
    {
        sum+=nums[i];
    }
    int max1=sum;
    for(int i=k;i<nums.size();i++)
    {
        sum+=nums[i];
        sum-=nums[i-k];
        max1=max(max1,sum);
    }
    cout<<max1;
    return 0;
}