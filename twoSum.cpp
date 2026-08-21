#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>nums={2,5,6,8,11};
    int target=14;
    int a=0;
    sort(nums.begin(),nums.end());
    int left=0,right=nums.size();
    while(left<right)
    {
        int sum=nums[left]+nums[right];
        if(sum==target)
        {
            a=1;
            cout<<"YES";
            break;
        }
        else if(sum>target)
        {
            right--;
        }
        else{
            left++;
        }
    }
    if(a==0)
    {
        cout<<"N0";
    }
    return 0;
}