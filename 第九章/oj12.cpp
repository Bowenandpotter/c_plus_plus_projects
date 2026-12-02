#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// 给定一个m×1的矩形（m是正整数）
// 在矩形的上横边有p个点
// 在矩形的下横边有q个点
int main()
{
    int m,p,q;
    cin>>m>>p>>q;
    int *upper=new int[p];
    int *lower=new int[q];
    for(int i=0;i<p;i++)
    {
        cin>>upper[i];
    }
    for(int i=0;i<q;i++)
    {
        cin>>lower[i];
    }

    float min,distance=abs(upper[0]-lower[0]);
    int high=0,low=0;
    do
    {
        /* code */
        if(distance>abs(upper[high]-lower[low]))distance=abs(upper[high]-lower[low]);
        if(upper[high]>lower[low])low++;
        else if(upper[high]<lower[low])high++;
        else
        {
            distance=0;
            break;
        }
    } while (high<p&&low<q);
    min=sqrt(distance*distance+1);
    cout<<fixed<<setprecision(2)<<min;

    //删除
    delete[] upper;
    delete[] lower;
    return 0;
}