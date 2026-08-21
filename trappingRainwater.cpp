#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>height={3,0,1,0,4,0,2};
    int left=0,right=height.size()-1;
    int left_max=INT_MIN;
    int right_max=INT_MIN;
    int water=0;
    while(left<right)
    {
        if(height[left]<=height[right])
        {
            if(height[left]>=left_max)
            {
                left_max=height[left];
            }
            else{
                water+=left_max-height[left];
            }
            left++;
        }
        else{
            if(height[right]>=right_max)
            {
                right_max=height[right];
            }
            else{
                water+=right_max-height[right];
            }
            right--;
        }
    }
    cout<<water;
    return 0;
}