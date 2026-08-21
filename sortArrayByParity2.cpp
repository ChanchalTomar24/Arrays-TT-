#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>nums={1,2,3,4,5,6};
    int even=0;
    int odd=1;
   while(even<nums.size()&& odd<nums.size())
    {
        if(nums[even]%2==0)
        {
            even+=2;
        }
        else if(nums[odd]%2==1)
        {
            odd+=2;
        }
        else{
            swap(nums[even],nums[odd]);
            even+=2;
            odd+=2;
        }
    }
    for(int i=0;i<nums.size();i++)
    {
        cout<<nums[i]<<" ";
    }
    return 0;
}