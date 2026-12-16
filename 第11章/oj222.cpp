
#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

int n,m;
int height[1005];
int code[1005];

int a[1005];
int memo[1005][1005];
int len;

// 求最长不下降子序列
int dp(int i,int pos)
{
    if(i>len)return 0;

    if(memo[i][pos]!=-1)
        return memo[i][pos];

    int x=dp(i+1,pos);

    int y=0;
    if(a[i]>=a[pos])
        y=1+dp(i+1,i);

    return memo[i][pos]=max(x,y);
}

// 求原数组 [l,r) 中，高度在 [low,high] 内的 LNDS
int getBest(int l,int r,int low,int high)
{
    len=0;
    a[0]=INT_MIN;

    for(int i=l;i<r;i++)
    {
        if(height[i]>=low && height[i]<=high)
            a[++len]=height[i];
    }

    for(int i=1;i<=len;i++)
        for(int j=0;j<=len;j++)
            memo[i][j]=-1;

    return dp(1,0);
}

int main()
{
    cin>>n;
    for(int i=0;i<n;i++)
        cin>>height[i];

    cin>>m;
    for(int i=0;i<m;i++)
        cin>>code[i];

    int ans=0;

    if(m==0)
    {
        ans=getBest(0,n,INT_MIN,INT_MAX);
    }
    else
    {
        // 必选导弹本身
        ans=m;

        // 第一段
        ans+=getBest(0,code[0],
                     INT_MIN,height[code[0]]);

        // 中间各段
        for(int i=0;i<m-1;i++)
        {
            ans+=getBest(code[i]+1,code[i+1],
                         height[code[i]],height[code[i+1]]);
        }

        // 最后一段
        ans+=getBest(code[m-1]+1,n,
                     height[code[m-1]],INT_MAX);
    }

    cout<<ans<<endl;
    return 0;
}
