#include<iostream>
#include<cmath>
using namespace std;

struct position
{
    /* data */
    int bianhao;
    int x;
    int y;
    double distance;
};

int main()
{
    int n,xx,yy;//xx,yy表示市民位置
    cin>>n>>xx>>yy;
    position*data=new position[n+1];
    //创建n+1个，使用1到n的位置
    for(int i=1;i<=n;i++)
    {
        data[i].bianhao=i;
        cin>>data[i].x>>data[i].y;
    }

    //创建n+1个，使用1到n的位置，分别记录市民到每个点的距离
    double*distance=new double[n+1];
    for(int i=1;i<=n;i++)
    {
        data[i].distance=sqrt((data[i].x-xx)*(data[i].x-xx)
        +(data[i].y-yy)*(data[i].y-yy));
    }
    //排序
    for(int i=1;i<n;i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            if(data[j].distance>data[j+1].distance)
            {
                position tem;
                tem=data[j];
                data[j]=data[j+1];
                data[j+1]=tem;
            }
        }
    }

    //输出前三个编号
    for(int i=1;i<=3;i++)cout<<data[i].bianhao<<endl;

    // for(int i=1;i<=n;i++)
    // {
    //     cout<<data[i].bianhao<<' '<<data[i].x<<' '<<data[i].y<<endl;
    // }

    //delete
    delete[]data;
    delete[]distance;
    return 0;
}
