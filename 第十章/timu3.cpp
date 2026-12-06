#include<iostream>
#include<vector>
using namespace std;

struct command
{
    /* data */
    int s;
    int d;
    int k;
};


int main()
{
    int n;
    cin>>n;
    int*a=new int[n];
    for(int i=0;i<n;i++)cin>>a[i];

    vector<command>all_command;

    command tem;

    while(cin>>tem.s>>tem.d>>tem.k)
    {
        all_command.push_back(tem);
    }

    for(int i=0;i<(int)all_command.size();i++)
    {
        int s=all_command[i].s;
        int d=all_command[i].d;
        int k=all_command[i].k;
        if(k==0)continue;
        else if(s+k>n)continue;
        else if(d+k>n)continue;
        int*change=new int[k];
        for(int j=0;j<k;j++)change[j]=a[s+j];
        for(int j=0;j<k;j++)a[d+j]=change[j];
        // for(int p=0;p<n;p++)
        // {
        //     cout<<a[p];
        //     if(p!=n-1)cout<<' ';
        // }
        // cout<<endl;
        delete[]change;
    }

    for(int i=0;i<n;i++)
    {
        cout<<a[i];
        if(i!=n-1)cout<<' ';
    }
    // cout<<endl;
    // for(int j=0;j<(int)all_command.size();j++)cout<<all_command[j].s<<all_command[j].d<<all_command[j].k<<endl;
    delete[]a;
    return 0;
}