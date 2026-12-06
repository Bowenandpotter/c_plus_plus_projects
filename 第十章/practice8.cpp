#include<iostream>
using namespace std;

int count(int s,int y)
{
    if(s==0)return y+1;
    else return 2*count(s-1,y);
}

int main()
{
    int s,y;
    cin>>s>>y;
    cout<<count(s,y)<<endl;
    return 0;
}