#include<iostream>
using namespace std;

int pathways[100]={0};

int count(int*pathways,int n)
{
    if(pathways[n]!=0)return pathways[n];
    if(n==1)
    {
        pathways[1]=1;
        return 1;
    }
    else if(n==2)
    {
        pathways[2]=2;
        return 2;
    }
    else if(n==3)
    {
        pathways[3]=4;
        return 4;
    }
    else 
    {
        pathways[n]=count(pathways,n-1)+count(pathways,n-2)+count(pathways,n-3);
        return pathways[n];
    }
}

int main()
{
    int n,ways;
    cin>>n;
    ways=count(pathways,n);
    cout<<ways;
    return 0;
}