#include <iostream>
#include <algorithm>
using namespace std;

using ll = long long;

int main()
{
    ll s[3005]={0};
    ll dp[3005];
    int n,l,x;
    cin>>n>>l;
    for(int i=1;i<=n;i++)
    {
        cin>>x;
        s[i]=s[i-1]+x;
    }
    dp[0]=0;
    for(int i=1;i<=n;i++)
    {
        dp[i]=(s[i]-l)*(s[i]-l);
        for(int j=1;j<i;j++)
        {
            ll sum=s[i]-s[j];
            dp[i]=min(dp[i],dp[j]+(sum-l)*(sum-l));
        }
    }
    cout<<dp[n]<<endl;
    return 0;
}