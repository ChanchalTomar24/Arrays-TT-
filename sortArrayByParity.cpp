#include<bits/stdc++.h>
using namespace std;
int main()
{
    //even numbers->first
    //odd numbers->last
    vector<int>nums={1,2,3,4,5,6};
    int i=0;
    int j=nums.size()-1;
    while(i<j)
    {
        if(nums[i]%2==0)
        {
            i++;
        }
        else if(nums[j]%2==1)
        {
            j--;
        }
        else{
            swap(nums[i],nums[j]);
            i++;
            j--;
        }
    }
    for(int i=0;i<nums.size();i++)
    {
        cout<<nums[i]<<" ";
    }
    return 0;

}