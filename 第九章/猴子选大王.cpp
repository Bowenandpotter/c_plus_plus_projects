#include <iostream>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;
    int*a=new int[n+1];
    for(int i=1;i<=n;i++)a[i]=0;
    int count=1,num=1;
    for(int i=0;i<n-1;i++)
    {
        while (count<m)
        {
            /* code */
            if(a[num]==0)count++;
            if(num==n)num=0;
            num++;
        }
        if(a[num]==0)a[num]=1;
        else
        {
            while(a[num]!=0)
            {
                if(num==n)num=0;
                num++;
            }
            a[num]=1;
        }
        cout<<"被删掉的是:"<<num<<endl;
        count=1;
    }
    for(int i=1;i<=n;i++)
    {
        if(a[i]==0)cout<<i<<endl;
    }
    delete[]a;
    return 0;
}