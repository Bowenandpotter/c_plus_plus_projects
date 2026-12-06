#include<iostream>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;
    int**a=new int*[n];
    for(int i=0;i<n;i++)a[i]=new int[m];
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)cin>>a[i][j];
    
    int**b=new int*[n];//b用来记录横向的相同的数
    for(int i=0;i<n;i++)b[i]=new int[m];
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)b[i][j]=1;
    int**c=new int*[n];//c用来记录竖着的相同的数
    for(int i=0;i<n;i++)c[i]=new int[m];
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)c[i][j]=1;
    //bc都初始化为1，如果有相同的就改成0，然后用||判断a要不要改

    //检查横向并统计到b
    for(int row=0;row<n;row++)
    {
        for(int col=0;col<=m-3;col++)
        {
            if(a[row][col]==a[row][col+1]&&a[row][col]==a[row][col+2])
            {
                int number=0;
                while(col+number<m&&a[row][col+number]==a[row][col])
                {
                    b[row][col+number]=0;
                    number++;
                }
            }
        }
    }
    
    //检查竖着并统计到c
    for(int col=0;col<m;col++)
    {
        for(int row=0;row<=n-3;row++)
        {
            if(a[row][col]==a[row+1][col]&&a[row][col]==a[row+2][col])
            {
                int number=0;
                while(row+number<n&&a[row+number][col]==a[row][col])
                {
                    c[row+number][col]=0;
                    number++;
                }
            }
        }
    }

    //根据bc修改a
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(b[i][j]==0||c[i][j]==0)a[i][j]=0;
        }
    }

    //     //输出
    // for(int i=0;i<n;i++)
    // {
    //     for(int j=0;j<m;j++)
    //     {
    //         cout<<b[i][j];
    //         if(j!=m-1)cout<<' ';
    //     }
    //     cout<<endl;
    // }
    //     //输出
    // for(int i=0;i<n;i++)
    // {
    //     for(int j=0;j<m;j++)
    //     {
    //         cout<<c[i][j];
    //         if(j!=m-1)cout<<' ';
    //     }
    //     cout<<endl;
    // }
    //输出
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cout<<a[i][j];
            if(j!=m-1)cout<<' ';
        }
        cout<<endl;
    }

    //delete
    for(int i=0;i<n;i++)delete[] a[i];
    delete[] a;
    for(int i=0;i<n;i++)delete[] b[i];
    delete[] b;
    for(int i=0;i<n;i++)delete[] c[i];
    delete[] c;
    return 0;
}