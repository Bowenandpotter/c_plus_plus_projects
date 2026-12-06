#include<iomanip>
#include<iostream>
using namespace std;


void initialize(int**a,int n,int round,int count)
{
    
    if(n==1)
    {
        a[round-1][round-1]=count;
        return;
    }
    if(n==2)
    {
        a[round-1][round-1]=count;
        count++;
        a[round-1][round]=count;
        count++;
        a[round][round]=count;
        count++;
        a[round][round-1]=count;
        return;
    }
    for(int i=0;i<n;i++)
    {
        a[round-1][round-1+i]=count;
        count++;
    }
    for(int i=0;i<n-1;i++)
    {
        a[round+i][round-2+n]=count;
        count++;
    }
    for(int i=0;i<n-1;i++)
    {
        a[round+n-2][round-3+n-i]=count;
        count++;
    }
    for(int i=0;i<n-2;i++)
    {
        a[round+n-3-i][round-1]=count;
        count++;
    }
    round++;
    initialize(a,n-2,round,count);
}

void print(int**a,int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<left<<setw(3)<<a[i][j];
            if(j!=n-1)cout<<' ';
        }
        cout<<endl;
    }
}

int main()
{
    int n,round=1,count=1;;
    cin>>n;
    int**a=new int*[n];
    for(int i=0;i<n;i++)a[i]=new int[n];
    initialize(a,n,round,count);
    print(a,n);
    for(int i=0;i<n;i++)delete[]a[i];
    delete[]a;
    return 0;
}