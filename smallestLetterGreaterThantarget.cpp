#include<bits/stdc++.h>
using namespace std;
char solve(vector<char>&letters,char target)
{
    int low=0,high=letters.size();
    while(low<high)
    {
        int mid=(low+high)/2;
        if(letters[mid]>letters[high])
        {
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return letters[low%letters.size()];
}
int main()
{
    vector<char>letters={'c','f','j'};
    char target='d';
    cout<<solve(letters,target);
    return 0;
}