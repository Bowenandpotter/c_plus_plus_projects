
#include<iostream>
using namespace std;

int a[1001][1001];

int main()
{
    int n;
    cin >> n;

    for(int row=1;row<=n;row++)
        for(int col=1;col<=row;col++)
            cin >> a[row][col];

    // 从倒数第二行开始，向上计算
    for(int row=n-1;row>=1;row--)
    {
        for(int col=1;col<=row;col++)
        {
            if(a[row+1][col]>a[row+1][col+1])
                a[row][col]+=a[row+1][col];
            else
                a[row][col]+=a[row+1][col+1];
        }
    }

    cout << a[1][1] << endl;

    return 0;
}
