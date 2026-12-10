//输入n,k,表示往n个数字中插入k个乘号，输出可能的乘积的最大值(0<k<n,1<n<=15)
//输入n个数字

#include<iostream>
using namespace std;
using ll=long long;

int a[15];
ll d[15][15];
ll memo[15][15][15];

void initialize(int n)
{
    d[0][n-1]=0;
    for(int i=0;i<n;i++)d[0][n-1]=d[0][n-1]*10+a[i];
    ll total=d[0][n-1];
    for(int i=1;i<n;i++)
    {
        ll key=d[i-1][n-1]/pow(10,n-i);
        total=total-key*pow(10,n-i);
        d[i][n-1]=total;
    }
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-i-1;j++)d[i][n-j-2]=d[i][n-j-1]/10;
}

 void initialize2()
 {
    for(int i=0;i<15;i++)
    for(int j=0;j<15;j++)
    for(int k=0;k<15;k++)memo[i][j][k]=-1;
 }

ll getmax(int start,int end,int k)
{
    if(k==0)return d[start][end];
    if(memo[start][end][k]!=-1)return memo[start][end][k];
    ll max=0;
    int length=end-start+1;
    for(int i=0;i<length-k;i++)
    {
        // cout<<d[start][start+i]<<' '<<getmax(start+i+1,end,k-1,n)<<endl;
        ll tem=d[start][start+i]*getmax(start+i+1,end,k-1);
        if(tem>max)max=tem;
        // cout<<max<<endl;
    }
    memo[start][end][k]=max;
    return memo[start][end][k];
}

int main()
{
    int n,k;
    cin>>n>>k;
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<15;i++)
        for(int j=0;j<15;j++)d[i][j]=0;
    initialize(n);
    initialize2();
    cout<<getmax(0,n-1,k)<<endl;
    // for(int i=0;i<n;i++)
    // {
    //     for(int j=0;j<n;j++)
    //     {
    //         cout<<d[i][j]<<' ';
    //     }
    //     cout<<endl;
    // }
    return 0;
}
