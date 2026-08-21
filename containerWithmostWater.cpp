#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>height={2,1,8,6,4,6,5,5};
    int left=0,right=height.size();
    int area=0;
    int maxarea=INT_MIN;
    while(left<right)
    {
        area=min(height[left],height[right])*(right-left);
        maxarea=max(area,maxarea);
        if(height[left]<height[right])
        {
            left++;
        }
        else
        {
            right--;
        }
    }
    cout<<maxarea;
    return 0;
}