#include<bits/stdc++.h>
using namespace std;
int solve(vector<int>&piles,int h)
{
    int low=1;
    int high=*max_element(piles.begin(),piles.end());
    while(low<=high)
    {
        int hrs=0;
        int mid=low+(high-low)/2;
        for(int banana:piles)
        {
            hrs+=(banana+mid-1)/mid;
        }
        if(hrs<=h)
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
    vector<int>piles={3,6,7,11};
    int h=8;
    cout<<solve(piles,h);
    return 0;
}