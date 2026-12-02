#include <iostream>
using namespace std;

int find_min(int a[],int start,int end)
{
    int count=end,min=a[end];
    for(int i=end;i>=start;i--)
    {
        if(a[i]<=min)
        {
            min=a[i];
            count=i;
        }
    }
    return count;
}

void sort(int a[],int start,int end)
{
    if(end<start)return;
    int change_smaller=find_min(a,start,end);
    cout<<"swap(a["<<start<<"], a["<<change_smaller<<"]):";
    int tem=a[start];
    a[start]=a[change_smaller];
    a[change_smaller]=tem;
    for(int i=0;i<=end;i++)
    {
        cout<<a[i];
        if(i!=end)cout<<' ';
    }
    cout<<endl;
    sort(a,start+1,end);
}

int main()
{
    //录入元素个数n
    int n;
    cin>>n;

    //录入数组
    int *a=new int[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a,0,n-1);

    //删除元素
    delete[] a;
    return 0;
}