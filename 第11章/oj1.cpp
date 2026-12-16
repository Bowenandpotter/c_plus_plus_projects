#include <iostream>
#include <algorithm>
using namespace std;

using ll = long long;

int main()
{
    int n, L;
    cin >> n >> L;

    ll s[5005] = {};
    ll dp[5005];

    for (int i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;
        s[i] = s[i - 1] + x;
    }

    dp[0] = 0;

    for (int i = 1; i <= n; i++)
    {
        dp[i] = (s[i] - L) * (s[i] - L);

        for (int j = 1; j < i; j++)
        {
            ll sum = s[i] - s[j];
            dp[i] = min(dp[i],
                        dp[j] + (sum - L) * (sum - L));
        }
    }

    cout << dp[n] << '\n';

    return 0;
}