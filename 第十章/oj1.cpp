#include<iostream>
using namespace std;

int num=0;
int max_num=0;

void trytry(int**a,int n,int column)
{
    if(column==n+1)
    {
        if(num>max_num)max_num=num;
        num=0;
        return;
    }
    for(int row=1;row<=n;row++)
    {
        if(a[row][column]==1)
        {
            num++;
            for(int i=1;i<=n;i++)a[row][i]--;
            int i1=row,j1=column;
            while(i1<n+1&&j1<n+1)
            {
                a[i1][j1]--;
                i1++;
                j1++;
            }
            int i2=row,j2=column;
            while(i2<n+1&&j2>0)
            {
                a[i1][j1]--;
                i2++;
                j2--;
            }
            int i3=row,j3=column;
            while(i3>0&&j3<n+1)
            {
                a[i1][j1]--;
                i3--;
                j3++;
            }
            int i4=row,j4=column;
            while(i4>0&&j4>0)
            {
                a[i4][j4]--;
                i4--;
                j4--;
            }
            trytry(a,n,column+1);
            for(int i=1;i<=n;i++)a[row][i]++;
            i1=row,j1=column;
            while(i1<n+1&&j1<n+1)
            {
                a[i1][j1]++;
                i1++;
                j1++;
            }
            i2=row,j2=column;
            while(i2<n+1&&j2>0)
            {
                a[i1][j1]++;
                i2++;
                j2--;
            }
            i3=row,j3=column;
            while(i3>0&&j3<n+1)
            {
                a[i1][j1]++;
                i3--;
                j3++;
            }
            i4=row,j4=column;
            while(i4>0&&j4>0)
            {
                a[i4][j4]++;
                i4--;
                j4--;
            }
        }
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
    for(int i=0;i<n;i++)delete[]a[i];
    delete[]a;
    return 0;
}