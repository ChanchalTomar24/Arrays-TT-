#include<bits/stdc++.h>
using namespace std;
int solve(vector<int>&nums)
{
    int sum=0;
    int max1=INT_MIN;
    for(int i=0;i<nums.size();i++)
    {
        sum+=nums[i];
        if(sum<0)
        {
            sum=0;
        }
        if(sum>max1)
        {
            max1=sum;
        }
    }
    return max1;

}
int main()
{
    vector<int>nums={-2,-3,4,-1,-2,1,5,-3};
    cout<<solve(nums);
    return 0;
}
