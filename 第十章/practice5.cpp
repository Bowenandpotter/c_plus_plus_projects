#include<iostream>
using namespace std;

void input(int **like,int n)
{
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)cin>>like[i][j];
}

int fangan=0;

void trytry(int person,int**like,int n,int*book)
{
    if(person==n)
    {
        fangan++;
        cout<<"第"<<fangan<<"个方案:";
        for(int i=0;i<n;i++)cout<<"第"<<i<<"本书分给"<<char(book[i]+'A')<<' ';
        cout<<endl;
    }
    else
    {
        for(int i=0;i<n;i++)
        {
            if(like[person][i]==0||book[i]!=-1)continue;
            book[i]=person;
            trytry(person+1,like,n,book);
            book[i]=-1;
        }
    }
}

int main()
{
    int n;
    cin>>n;
    int**like=new int*[n];
    for(int i=0;i<n;i++)like[i]=new int[n];
    input(like,n);

    int*book=new int[n];
    for(int i=0;i<n;i++)book[i]=-1;

    trytry(0,like,n,book);

    delete[]book;
    for(int i=0;i<n;i++)delete[]like[i];
    delete[]like;
    return 0;
}