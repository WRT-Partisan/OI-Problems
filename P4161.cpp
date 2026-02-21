/*
 * @FilePath: \c++\P4161.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-18 19:46:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, p[1005], dp[1005] = {1};
bool book[1005];
void euler()
{
    book[0] = book[1] = 1;
    for (int i = 2; i <= n; i++)
    {
        if (!book[i])
            p[++p[0]] = i;
        for (int j = 1; j <= p[0] && i * p[j] <= n; j++)
        {
            book[i * p[j]] = 1;
            if (i % p[j] == 0)
                break;
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, euler();
    for (int i = 1; i <= p[0]; i++)
        for (int j = n; j >= p[i]; j--)
            for (int k = p[i]; k <= j; k *= p[i])
                dp[j] += dp[j - k];
    cout << accumulate(dp, dp + n + 1, 0ll);
    return 0;
}