// 输入描述
// 第一行有两个整数T（1 <= T <= 1000）和M（1 <= M <= 100），用一个空格隔开
// T代表总共能够用来采药的时间，M代表山洞里的草药的数目。
// 接下来的M行每行包括两个在1到100之间（包括1和100）的整数
// 分别表示采摘某株草药的时间和这株草药的价值。
// 输出描述
// 包括一行，这一行只包含一个整数，表示在规定的时间内，可以采到的草药的最大总价值。
// 样例输入
// 70 3
// 71 100
// 69 1
// 1 2
// 样例输出
// 3

#include<iostream>
using namespace std;

struct caoyao
{
    /* data */
    int caitime;
    int price;
};

caoyao suoyoude[100];
int t,m;//t表示总时间，m表示草药数目
int memo[105][1005];

int count(int n,int used_time)//n表示到了第n个草药,used_time表示用了多长的时间
{
    if(n==m)return 0;//到最后一株了
    if(memo[n][used_time]!=-1)return memo[n][used_time];
    if(used_time+suoyoude[n].caitime>t)
    {
        memo[n][used_time]=count(n+1,used_time);
        return memo[n][used_time];//这株时间太久不能采了
    }
    //关键是表示出来这个药可以采可以不采
    int a=count(n+1,used_time);
    int b=suoyoude[n].price+count(n+1,used_time+suoyoude[n].caitime);
    memo[n][used_time]=(a>b)?a:b;
    return memo[n][used_time];
}

int main()
{
    for(int i=0;i<105;i++)
        for(int j=0;j<1005;j++)memo[i][j]=-1;
    cin>>t>>m;
    for(int i=0;i<m;i++)cin>>suoyoude[i].caitime>>suoyoude[i].price;
    cout<<count(0,0)<<endl;
    return 0;
}
