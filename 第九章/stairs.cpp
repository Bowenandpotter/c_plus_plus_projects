#include<iostream>
using namespace std;

long long memo[5001];

long long stairs(int n)
{
    if(memo[n]!=-1)return memo[n];
    else
    {
        memo[n]=stairs(n-1)+stairs(n-2);
        return memo[n];
    }
}

int main()
{
    int n;
    cin>>n;
    for(int i=0;i<5001;i++)
    {
        memo[i]=-1;
    }
    memo[0]=1;
    memo[1]=1;
    memo[2]=2;
    long long steps;
    steps=stairs(n);
    cout<<steps;
    return 0;
}