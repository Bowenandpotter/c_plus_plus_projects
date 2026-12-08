#include<iostream>
using namespace std;

int num=0;
int max_num=0;

int position[14];

bool check(int row,int column)
{
    for(int i=1;i<column;i++)
    {
        if(position[i]==-1)continue;

        if(position[i]==row)return false;

        if(abs(position[i]-row)==abs(i-column))
            return false;
    }
    return true;
}

void trytry(int**a,int n,int column)
{
    if(column==n+1)
    {
        if(num>max_num)max_num=num;
        return;
    }

    // 分支一：这一列不放皇后
    position[column]=-1;
    trytry(a,n,column+1);

    // 分支二：这一列尝试放皇后
    for(int i=1;i<n+1;i++)
    {
        if(a[i][column]==0)continue;
        if(!check(i,column))continue;

        position[column]=i;
        num++;

        trytry(a,n,column+1);

        num--;
    }
}

int main()
{
    int n;
    cin>>n;
    //创建一个n+1大小，用1-n的部分
    int**a=new int*[n+1];
    for(int i=1;i<n+1;i++)a[i]=new int[n+1];
    for(int i=1;i<n+1;i++)
        for(int j=1;j<n+1;j++)cin>>a[i][j];

    trytry(a,n,1);

    cout<<max_num;
    // for(int i=1;i<n+1;i++)
    //     for(int j=1;j<n+1;j++)cout<<a[i][j]<<' ';

    //delete
    for(int i=1;i<n+1;i++)delete[]a[i];
    delete[]a;
    return 0;
}