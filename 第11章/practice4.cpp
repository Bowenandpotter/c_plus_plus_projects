// 题目描述
// 给定两个字符串，寻找这两个字串之间的最长公共子序列。
// 输入描述
// 输入两行，分别包含一个字符串，仅含有小写字母。
// 输出描述
// 最长公共子序列的长度。
// 样例输入
// abcdgh
// aedfhb
// 样例输出
// 3

#include<iostream>
#include<string>
using namespace std;

string a,b;
int memo[1005][1005];

int dp(int anum,int bnum)
{
    if(anum==(int)a.length()||bnum==(int)b.length())return 0;
    if(memo[anum][bnum]!=-1)return memo[anum][bnum];
    if(a[anum]==b[bnum])memo[anum][bnum]=1+dp(anum+1,bnum+1);
    else
    {
        int a1=dp(anum+1,bnum);
        int b1=dp(anum,bnum+1);
        memo[anum][bnum]=(a1>b1)?a1:b1;
    }
    return memo[anum][bnum];
}

int main()
{
    cin>>a>>b;
    for(int i=0;i<1005;i++)
        for(int j=0;j<1005;j++)memo[i][j]=-1;
    cout<<dp(0,0)<<endl;
    return 0;
}