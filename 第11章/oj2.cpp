#include <iostream>
#include <algorithm>
using namespace std;

int n,m;
int height[1005];
int code[105];
int num;

void count(int start,int end,int cur)//cur表示现在的高度
{
    if(start==end)
    {
        num++;
        return;
    }
    if(start==end-1)
    {
        num+=2;
        return;
    }
    int tem=0;
    //这里不知道怎么写
    num+=tem;
}

int main()
{
    cin>>n;
    for(int i=0;i<n;i++)cin>>height[i];
    cin>>m;
    for(int i=0;i<m;i++)cin>>code[i];
    if(m==0)count(0,n-1,0);
    else
    {
        count(0,code[0],0);
        int i=0;
        for(;i<m-1;i++)count(code[i],code[i+1],height[code[i]]);
        count(code[i],n-1,height[code[i]]);
    }
}