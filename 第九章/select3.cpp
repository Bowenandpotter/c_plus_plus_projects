#include <iostream>
#include <vector>
using namespace std;

int find_max(int a[],int n)
{
    int max=a[0];
    for(int i=0;i<n;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    return max;
}

int find_min(int a[],int n)
{
    int min;
    for(int i=0;i<n;i++)
    {
        if(a[i]!=-1)
        {
            min=a[i];
            break;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]<min)
        {
            min=a[i];
        }
    }
    return min;
}

void sort(int a[],int n)
{
    int max=find_max(a,n);
    vector<int>number;
    vector<int>times;
    int count=0;
    int key;
    do
    {
        /* code */
        int key=find_min(a,n);
        number.push_back(key);
        times.push_back(0);
        for(int i=0;i<n;i++)
        {
            if(a[i]!=-1&&a[i]==key)
            {
                times[count]++;
                a[i]=-1;
            }
        }
        count++;
    } while (key!=max);
    int count2=0;
    for(int i=0;i<number.size();i++)
    {
        for(int j=0;j<times[i];j++)
        {
            a[count2]=number[i];
            count2++;
        }
    }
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