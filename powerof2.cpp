#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n=7;
    bool ans=(n>0)&&(n&(n-1))==0;
    cout<<boolalpha<<ans;
    return 0;
}