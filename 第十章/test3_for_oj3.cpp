
#include<iostream>
using namespace std;

int a[21][21];

int main()
{
    int n;
    cin >> n;

    int num = 1;

    // 依次处理每一条斜线
    for(int s = 0; s <= 2*n-2; s++)
    {
        if(s % 2 == 0)
        {
            // 偶数斜线：从上往下
            for(int i = 0; i < n; i++)
            {
                int j = s-i;

                if(j >= 0 && j < n)
                {
                    a[i][j] = num;
                    num++;
                }
            }
        }
        else
        {
            // 奇数斜线：从下往上
            for(int i = n-1; i >= 0; i--)
            {
                int j = s-i;

                if(j >= 0 && j < n)
                {
                    a[i][j] = num;
                    num++;
                }
            }
        }
    }

    // 输出矩阵
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cout << a[i][j];
            if(j != n-1) cout << ' ';
        }
        cout << '\n';
    }

    return 0;
}
