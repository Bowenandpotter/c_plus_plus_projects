#include <iostream>
#include <algorithm>
using namespace std;

using ll=long long;
int n,m;

ll a[1005];//长度
ll b[1005];//武力值
ll dp[1005];//dp[x]表示长度为x的棒的武力值

void trytry()
{
    for(int i=1;i<=m;i++)dp[i]=-1;
    for(int i=0;i<n;i++)dp[a[i]]=max(dp[a[i]],b[i]);
    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=i/2;j++)
        {
            if(dp[i-j]==-1||dp[j]==-1)continue;
            ll value=dp[i-j]+dp[j];
            if(j==i-j)value+=233;
            dp[i]=max(dp[i],value);
        }
    }
}

int main()
{
    cin>>n>>m;
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n;i++)cin>>b[i];
    trytry();
    cout<<dp[m]<<endl;
    return 0;
}