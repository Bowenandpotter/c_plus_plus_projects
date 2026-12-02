#include <iostream>
#include <vector>
#include <string>
using namespace std;

void output(int a[][22],int n)
{
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(a[i][j]==0)cout<<'_';
            if(a[i][j]==1)cout<<'H';
            if(j!=n)cout<<' ';
        }
        cout<<endl;
    }
    cout<<endl;
}

int main()
{
    //n表示矩阵大小
    int n;
    cin>>n;

    //初始化22*22大小的矩阵，其中1-20可用，剩余a[0] or a[21]全部为-1，作为边界
    int a[22][22];
    for(int i=0;i<22;i++)
    {
        for(int j=0;j<22;j++)
        {
            a[i][j] = -1;
        }
    }

    char chart;
    int left,right;
    //双重循环，录入一个n*n的方阵
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        { 
            cin>>chart;

            //用0表示空位，1表示H的位置，left/right表示H的坐标
            if(chart=='_')a[i][j]=0;
            if(chart=='H')
            {
                a[i][j]=1;
                left=i;
                right=j;
            }
        }
    }

    //录入操作步骤
    vector<char>steps;
    string empty;
    getline(cin,empty);
    string command;
    getline(cin,command);
    for(int i=0;i<(int)command.length();i++)
    {
        steps.push_back(command[i]);
    }

    // for(int i=1;i<=n;i++)
    // {
    //     for(int j=1;j<=n;j++)
    //     {
    //         if(a[i][j]==0)cout<<'_';
    //         if(a[i][j]==1)cout<<'H';
    //         if(j!=n)cout<<' ';
    //     }
    //     cout<<endl;
    // }
    // for(int i=0;i<(int)steps.size();i++)
    // {
    //     cout<<steps[i];
    // }
    for(int i=0;i<(int)steps.size();i++)
    {
        if(steps[i]=='w')
        {
            if(a[left-1][right]==-1)
            {
                output(a,n);
            }
            else
            {
                a[left][right]=0;
                a[left-1][right]=1;
                output(a,n);
                left--;
            }
        }
        if(steps[i]=='a')
        {
            if(a[left][right-1]==-1)
            {
                output(a,n);
            }
            else
            {
                a[left][right]=0;
                a[left][right-1]=1;
                output(a,n);
                right--;
            }
        }
        if(steps[i]=='s')
        {
            if(a[left+1][right]==-1)
            {
                output(a,n);
            }
            else
            {
                a[left][right]=0;
                a[left+1][right]=1;
                output(a,n);
                left++;
            }
        }
        if(steps[i]=='d')
        {
            if(a[left][right+1]==-1)
            {
                output(a,n);
            }
            else
            {
                a[left][right]=0;
                a[left][right+1]=1;
                output(a,n);
                right++;
            }
        }
    }
    return 0;
}