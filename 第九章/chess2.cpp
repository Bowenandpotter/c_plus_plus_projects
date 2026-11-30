#include <iostream>
using namespace std;

long long memo[21][21];

// 判断 (n,m) 是否是马的位置或马可以一步跳到的位置
bool controlled(int n, int m, int i, int j)
{
    int dx = n - i;
    int dy = m - j;

    return (dx == 0 && dy == 0)
        || (dx == -1 && dy == -2)
        || (dx == -2 && dy == -1)
        || (dx == 1 && dy == -2)
        || (dx == 2 && dy == -1)
        || (dx == -1 && dy == 2)
        || (dx == -2 && dy == 1)
        || (dx == 1 && dy == 2)
        || (dx == 2 && dy == 1);
}

long long countPaths(int n, int m, int i, int j)
{
    if (memo[n][m] != -1)
    {
        return memo[n][m];
    }

    // 马的位置和马的控制点都不能走
    if (controlled(n, m, i, j))
    {
        return memo[n][m] = 0;
    }

    // 到达坐标轴后，只剩下唯一一种走法
    if (n == 0 || m == 0)
    {
        return memo[n][m] = 1;
    }

    memo[n][m] = countPaths(n - 1, m, i, j)
               + countPaths(n, m - 1, i, j);

    return memo[n][m];
}

int main()
{
    int n, m;
    cin >> n >> m;

    int i, j;
    cin >> i >> j;

    for (int x = 0; x <= 20; x++)
    {
        for (int y = 0; y <= 20; y++)
        {
            memo[x][y] = -1;
        }
    }

    cout << countPaths(n, m, i, j) << '\n';

    return 0;
}