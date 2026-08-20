#include<bits/stdc++.h>
using namespace std;
int solve(vector<int>&weights,int days)
{
    int low=*max_element(weights.begin(),weights.end());
    int high=accumulate(weights.begin(),weights.end(),0);
    while(low<=high)
    {
        int mid=low+(high-low)/2;
        int rdays=1;
        int cweight=0;
        for(int weight:weights)
        {
            if(cweight+weight<=mid)
            {
                cweight+=weight;
            }
            else{
                rdays++;
                cweight=weight;
            }
        }
        if(rdays<=days)
        {
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return low;
}
int main()
{
    vector<int>weights={1,2,3,4,5,6,7,8,9,10};
    int days=5;
    cout<<solve(weights,days);
    return 0;
}