#include<iostream>
using namespace std;

int a[1001][1001];

int go(int row,int col,int n)
{
    if(row==n)return a[row][col];
    int ans=0;
    int x=a[row][col]+go(row+1,col,n);
    if(x>ans)ans=x;
    int y=a[row][col]+go(row+1,col+1,n);
    if(y>ans)ans=y;
    return ans;
}

int main()
{
    int n;
    cin>>n;
    for(int row=1;row<=n;row++)
        for(int col=1;col<=row;col++)cin>>a[row][col];
    cout<<go(1,1,n)<<endl;
    return 0;
}