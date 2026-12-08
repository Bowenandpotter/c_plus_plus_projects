#include<iostream>
using namespace std;

int a[51]={0};
int num=1;

void print(int rest,int max1)
{
    if(rest==0)
    {
        for(int i=1;i<=num-1;i++)
        {
            cout<<a[i];
            if(i!=num-1)cout<<' ';
        }
        cout<<'\n';
    }
    for(int j=(rest>max1)?max1:rest;j>0;j--)
    {
        a[num]=j;
        num++;
        print(rest-j,j);
        num--;
        a[num]=0;
    }
}

int main()
{
    int n;
    cin>>n;
    print(n,n);
    return 0;
}