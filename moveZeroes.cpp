#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>nums={1,0,2,3,0,1,0,5};
    int j=0;
   for(int i=0;i<nums.size();i++)
   {
    if(nums[i]!=0)
    {
        swap(nums[i],nums[j]);
        j++;
    }
   }
    for(int i=0;i<nums.size();i++)
    {
        cout<<nums[i];
    }
    return 0;
}