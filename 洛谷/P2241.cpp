// 题目描述
// 有一个 n×m 方格的棋盘，求其方格包含多少正方形、长方形（不包含正方形）。

// 输入格式
// 一行，两个正整数 n,m（n≤5000,m≤5000）。

// 输出格式
// 一行，两个自然数，分别表示方格包含多少正方形、长方形（不包含正方形）。

#include <iostream>
using namespace std;
using ll=long long;

int main()
{
    int n,m;
    cin>>n>>m;
    ll square_num=0,juxing_num=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(i==j)square_num+=(m-j)*(n-i);
            else juxing_num+=(m-j)*(n-i);
        }
    }
    cout<<square_num<<' '<<juxing_num<<endl;
    return 0;
}