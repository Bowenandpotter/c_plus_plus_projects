#include <iostream>
using namespace std;

void sort(int a[],int start,int end)
{
    if(start>=end)return;
    int y=start,z=end,k=a[y];
    do
    {
        /* code */
        while(z>y&&a[z]<=k)z--;
        if(z>y)
        {
            a[y]=a[z];
            y++;
        }
        while(z>y&&a[y]>=k)y++;
        if(z>y)
        {
            a[z]=a[y];
            z--;
        }
    } while (y!=z);
    a[z]=k;
    if(start<z-1)sort(a,start,z-1);
    if(z+1<end)sort(a,z+1,end);
}

int main()
{
    int n,q;
    cin>>n>>q;
    //n表示数组大小，q表示询问次数

    int*a=new int[n];
    int*inquire=new int[q];
    //a表示数组，inquire表示查找的数组

    //录入
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<q;i++)cin>>inquire[i];

    //排序，从大到小，练一下快速排序
    sort(a,0,n-1);

    //输出
    for(int i=0;i<q;i++)
    {
        cout<<a[inquire[i]-1];
        if(i!=q-1)cout<<" ";
    }

    //删除
    delete[]inquire;
    delete[]a;
    return 0;
}