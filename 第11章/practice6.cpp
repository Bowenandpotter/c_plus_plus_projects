#include<iostream>
using namespace std;

int plans=0;
int position[15]={0};

bool safe(int row,int col)
{
    for(int i=1;i<col;i++)
    {
        if(position[i]==row)return false;
        if(abs(position[i]-row)==abs(i-col))return false;
    }
    return true;
}

void count(int col,int n)
{
    if(col==n+1)
    {
        plans++;
        return;
    }
    for(int i=1;i<=n;i++)
    {
        if(!safe(i,col))continue;
        position[col]=i;
        count(col+1,n);
    }
}

int main()
{
    int n;
    cin>>n;
    count(1,n);
    cout<<plans<<endl;
    return 0;
}