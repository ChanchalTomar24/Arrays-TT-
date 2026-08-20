#include<bits/stdc++.h>
using namespace std;
void solve(vector<vector<int>>&matrix,int m,int n)
{
    bool firstrowZero=false;
    bool firstcolZero=false;
    for(int j=0;j<n;j++)
    {
        if(matrix[0][j]==0)
        {
            firstrowZero=true;
            break;
        }
    }
    for(int i=0;i<m;i++)
    {
        if(matrix[i][0]==0)
        {
            firstcolZero=true;
            break;
        }
    }

    // mark
    for(int i=1;i<m;i++)
    {
        for(int j=1;j<n;j++)
        {
            if(matrix[i][j]==0)
            {
                matrix[i][0]=0;
                matrix[0][j]=0;
            }
        }
    }

    //set to 0
    for(int i=1;i<m;i++)
    {
        for(int j=1;j<n;j++)
        {
            if(matrix[i][j]!=0)
            {
                 if(matrix[i][0]==0||matrix[0][j]==0)
                {
                    matrix[i][j]=0;
                }
            }
        }
    }
    if(firstrowZero)
    {
        for(int j=0;j<n;j++)
        {
            matrix[0][j]=0;
        }
    }
    if(firstcolZero)
    {
        for(int i=0;i<m;i++)
        {
            matrix[i][0]=0;
        }
    }
}
int main()
{
    vector<vector<int>>matrix={{1,1,1},{1,0,1},{1,1,1}};
    int m=matrix.size();
    int n=matrix[0].size();
    solve(matrix,m,n);
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<matrix[i][j];
        }
        cout<<endl;
    }
    return 0;
}