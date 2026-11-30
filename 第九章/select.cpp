#include <iostream>
using namespace std;

void sort(int a[],int n)
{
    if(n==1)return;
    int smallest=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]<a[smallest])
        {
            smallest=i;
        }
    }
    int tem;
    tem=a[0];
    a[0]=a[smallest];
    a[smallest]=tem;
    sort(a+1,n-1);
}

int main()
{
    int n;
    cin>>n;
    int *a=new int[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a,n);
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<' ';
    }
    delete[] a;
    return 0;
}