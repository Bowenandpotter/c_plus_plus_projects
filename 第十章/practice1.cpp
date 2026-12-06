#include<iostream>
using namespace std;

void sort(int*a,int start,int end)
{
    int x=start,y=end,key=a[start];
    do
    {
        /* code */
        while(a[y]>=key&&y>x)y--;
        if(a[y]<key&&y>x)
        {
            a[x]=a[y];
            x++;
        }
        while(a[x]<=key&&y>x)x++;
        if(a[x]>key&&y>x)
        {
            a[y]=a[x];
            y--;
        }
    } while (x!=y);
    a[x]=key;
    if(start<x-1)sort(a,start,x-1);
    if(end>x+1)sort(a,x+1,end);
}

int main()
{
    int n;
    cin>>n;
    int*a=new int[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a,0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<' ';
    }
    delete[]a;
    return 0;
}