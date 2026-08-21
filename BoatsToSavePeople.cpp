#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>people={3,2,2,1};
    int limit=3;
    int left=0;
    int right=people.size()-1;
    int boats=0;
    sort(people.begin(),people.end());
    while(left<=right)
    {
        if(people[left]+people[right]<=limit)
        {
            left++;
        }
        right--;
        boats++;
    }
    cout<<boats;
    return 0;
}