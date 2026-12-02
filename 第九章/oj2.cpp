#include <iostream>
#include <vector>
using namespace std;

bool continue_moving=true;

void move(char starting,char ending,vector<int>&a,vector<int>&b,vector<int>&c)
{

    vector<int>&start=(starting=='A'?a:starting=='B'?b:c);

    //检查是否为空
    if((int)start.size()==0)
    {
        cout<<"ERROR";
        continue_moving=false;
        return;
    }

    vector<int>&end=(ending=='A'?a:ending=='B'?b:c);

    //提取最后一个元素
    int key=start[(int)start.size()-1];
    //比大小，注意需要end不是空向量才能比大小
    if((int)end.size()!=0&&key>end[(int)end.size()-1])
    {
        cout<<"ERROR";
        continue_moving=false;
        return;
    }
    //移动
    start.pop_back();
    end.push_back(key);
    //输出abc
    if((int)a.size()==0)cout<<endl;
    else
    {
        for(int i=0;i<(int)a.size();i++)
        {
            cout<<a[i];
            if(i!=(int)a.size()-1)cout<<' ';
        }
        cout<<endl;
    }
    if((int)b.size()==0)cout<<endl;
    else
    {
        for(int i=0;i<(int)b.size();i++)
        {
            cout<<b[i];
            if(i!=(int)b.size()-1)cout<<' ';
        }
        cout<<endl;
    }
    if((int)c.size()==0)cout<<endl;
    else
    {
        for(int i=0;i<(int)c.size();i++)
        {
            cout<<c[i];
            if(i!=(int)c.size()-1)cout<<' ';
        }
        cout<<endl;
    }
    if((int)a.size()==0&&(int)b.size()==0)continue_moving=false;
}

int main()
{
    vector<int>a;
    vector<int>b;
    vector<int>c;
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int tem;
        cin>>tem;
        a.push_back(tem);
    }
    int m;//m表示操作次数
    cin>>m;
    char *moving_directions=new char[m*2];

    //用这个记录所有的运动的指向
    for(int i=0;i<m*2;i++)
    {
        char tem;
        cin>>tem;
        moving_directions[i]=tem;
    }

    //先输出一遍A，空的B和C
    for(int i=0;i<n;i++)
    {
        cout<<a[i];
        if(i!=n-1)cout<<' ';
    }
    cout<<endl<<endl<<endl;

    //按照moving_directions的序数移动2m次
    for(int i=0;i<2*m;i=i+2)
    {
        if(continue_moving)
        {
            move(moving_directions[i],moving_directions[i+1],a,b,c);
        }
    }
    delete[] moving_directions;
    return 0;
}