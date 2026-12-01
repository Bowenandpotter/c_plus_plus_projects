#include <iostream>
using namespace std;

void sort(int a[],int start,int end)
{
    int y=start,z=end,k=a[y];
    do
    {
        /* code */
        while(a[z]>=k&&z>y)z--;
        if(a[z]<k&&z>y)
        {
            a[y]=a[z];
            y++;
        }
        while(a[y]<=k&&z>y)y++;
        if(a[y]>k&&z>y)
        {
            a[z]=a[y];
            z--;
        }
    } while (y!=z);
    a[z]=k;
    if(z-1>start)sort(a,start,z-1);
    if(end>z+1)sort(a,z+1,end);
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
    sort(a,0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<' ';
    }
    delete[] a;
    return 0;
}