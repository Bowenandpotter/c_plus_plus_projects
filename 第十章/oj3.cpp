#include <iostream>
using namespace std;

int a[21][21];
int num = 1;

void initialize(int x, int y, int status, int n)
// status==1表示该向右上方，status==0表示该向左下方
{
    if (x == n && y == n)
    {
        a[x][y] = num;
        return;
    }
    if (num <= n * n / 2)
    {
        if (y == 1)
        {
            a[x][y] = num;
            num++;
            a[x + 1][y] = num;
            num++;
            initialize(x, y + 1, 1, n);
        }
        if (x == 1)
        {
            a[x][y] = num;
            num++;
            a[x][y + 1] = num;
            num++;
            initialize(x + 1, y, 0, n);
        }
    }
    if (num > n * n / 2)
    {
        if (y == n)
        {
            a[x][y] = num;
            num++;
            a[x + 1][y] = num;
            num++;
            initialize(x+2, y-1, 0, n);
        }
        if (x == n)
        {
            a[x][y] = num;
            num++;
            a[x][y + 1] = num;
            num++;
            initialize(x-1, y+2, 0, n);
        }
    }
    if(status==0)
    {
        a[x][y]=num;
        num++;
        initialize(x+1,y-1,0,n);
    }
    if(status==1)
    {
        a[x][y]=num;
        num++;
        initialize(x-1,y+1,0,n);
    }
}

void print(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << a[i][j];
            if (j != n)
                cout << ' ';
        }
        cout << endl;
    }
}

int main()
{
    int n;
    cin >> n;
    initialize(1, 1, 1, n);
    print(n);
    return 0;
}