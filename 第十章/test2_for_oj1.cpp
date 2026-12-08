
#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdint>
using namespace std;

int n;
int max_num = 0;

uint64_t full_mask;
vector<uint64_t> can_place;

// 判断是否可以匹配：用于计算剩余列最多还能放多少个皇后
bool matchDfs(int column, uint64_t free_rows,
              int match_row[], uint64_t &visited)
{
    uint64_t choices = can_place[column] & free_rows & ~visited;

    while (choices)
    {
        int row = __builtin_ctzll(choices);
        uint64_t bit = 1ULL << row;

        choices &= choices - 1;
        visited |= bit;

        if (match_row[row] == -1 ||
            matchDfs(match_row[row], free_rows, match_row, visited))
        {
            match_row[row] = column;
            return true;
        }
    }

    return false;
}

// 计算忽略对角线限制时，剩余列最多可以放多少个皇后
int upperBound(int column, uint64_t used_rows)
{
    int match_row[64];

    fill(match_row, match_row + 64, -1);

    uint64_t free_rows = full_mask & ~used_rows;

    int matched = 0;

    for (int c = column; c < n; c++)
    {
        uint64_t visited = 0;

        if (matchDfs(c, free_rows, match_row, visited))
            matched++;
    }

    return matched;
}

// 回溯搜索
void dfs(int column, uint64_t used_rows,
         uint64_t diag_left, uint64_t diag_right, int num)
{
    if (column == n)
    {
        max_num = max(max_num, num);
        return;
    }

    // 剪枝：即使剩余列全部达到上界，也无法超过当前答案
    if (num + upperBound(column, used_rows) <= max_num)
        return;

    // 当前列所有可以放皇后的位置
    uint64_t available =
        can_place[column] &
        ~(used_rows | diag_left | diag_right) &
        full_mask;

    // 尝试在当前列放置皇后
    while (available)
    {
        uint64_t bit = available & -available;
        available -= bit;

        dfs(
            column + 1,
            used_rows | bit,
            ((diag_left | bit) << 1) & full_mask,
            (diag_right | bit) >> 1,
            num + 1
        );

        if (max_num == n)
            return;
    }

    // 尝试当前列不放皇后
    dfs(
        column + 1,
        used_rows,
        (diag_left << 1) & full_mask,
        diag_right >> 1,
        num
    );
}

int main()
{
    cin >> n;

    full_mask = (1ULL << n) - 1;

    can_place.resize(n, 0);

    // 读入棋盘，将每一列可以放皇后的位置记录为一个二进制数
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int x;
            cin >> x;

            if (x == 1)
                can_place[j] |= (1ULL << i);
        }
    }

    dfs(0, 0, 0, 0, 0);

    cout << max_num;

    return 0;
}
