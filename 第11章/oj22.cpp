//本测试只用于找最长单调递增序列（不严格）

#include <iostream>
#include <algorithm>
using namespace std;

int n;
int a[100]={0};
int memo[105][105];

int dp(int i,int end,int pos)
{
    if(i>end)return 0;
    if(memo[i][pos]!=-1)return memo[i][pos];
    if(a[pos]>a[i])
    {
        memo[i][pos]=dp(i+1,end,pos);
        return memo[i][pos];
    }
    else
    {
        memo[i][pos]=max(dp(i+1,end,pos),1+dp(i+1,end,i));
        return memo[i][pos];
    }
}

int main()
{
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=0;i<105;i++)
        for(int j=0;j<105;j++)memo[i][j]=-1;
    cout<<dp(1,n,0);
    return 0;
}