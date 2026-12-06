#include<iostream>
#include<cmath>
using namespace std;

int ways=0;
int position[9];

bool check(int row,int column)
{
    for(int j=1;j<column;j++)
    {
        if(position[j]==row)return false;
        if(abs(position[j]-row)==abs(j-column))return false;
    }
    return true;
}

void trytry(int column)
{
    if(column==9)
    {
        ways++;
        cout<<"第"<<ways<<"种方案:";
        for(int i=1;i<9;i++)cout<<'('<<i<<','<<position[i]<<')';
        cout<<endl;
    }
    else
    {
        for(int row=1;row<9;row++)
        {
            if(!check(row,column))continue;
            position[column]=row;
            trytry(column+1);
        }
    }
}

int main()
{
    trytry(1);
    cout<<"总共有"<<ways<<"种方案"<<endl;
    return 0;
}