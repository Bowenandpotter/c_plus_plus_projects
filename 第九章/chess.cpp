#include<iostream>
using namespace std;

long long memo[21][21];

long long count(int n,int m,int i,int j)
{
    if(memo[n][m]!=-1)return memo[n][m];
    if((n==i&&m==j)||(n==i-1&&m==j-2)||(n==i-2&&m==j-1)
    ||(n==i+2&&m==j+1)||
    (n==i+1&&m==j+2)||(n==i+1&&m==j-2)||(n==i-1&&m==j+2)
    ||(n==i-2&&m==j+1)||
    (n==i+2&&m==j-1))
    {
        return 0;
    }
    else if(n==0)
    {
        return 1;
    }
    else if(m==0)
    {
        return 1;
    }
    else
    {
        memo[n][m]=count(n-1,m,i,j)+count(n,m-1,i,j);
        return memo[n][m];
    }
}


int main()
{
    int m,n;
    cin>>n>>m;
    int i,j;
    cin>>i>>j;
    long long steps;
    for(int i=0;i<21;i++)
    {
        for(int j=0;j<21;j++)
        {
            memo[i][j]=-1;
        }
    }
    steps=count(n,m,i,j);
    cout<<steps;
    return 0;
}