/*
 * @FilePath: \c++\CF1139E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-13 15:14:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, p[5005], c[5005], d, k[5005], bk[5005], ans[5005], now, book[5005], res[5005];
vector<int> mp[5005];
bool match(int x)
{
    if (book[x])
        return 0;
    book[x] = 1;
    for (auto i : mp[x])
    {
        if (res[i] == -1 || match(res[i]))
        {
            res[i] = x;
            return 1;
        }
    }
    return 0;
}
int hungarian()
{
    memset(book, 0, sizeof(book));
    while (match(now))
        now++, memset(book, 0, sizeof(book));
    return now;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    memset(res, -1, sizeof(res));
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> p[i];
    for (int i = 1; i <= n; i++)
        cin >> c[i];
    cin >> d;
    for (int i = 1; i <= d; i++)
        cin >> k[i], bk[k[i]] = 1;
    reverse(k + 1, k + d + 1);
    for (int i = 1; i <= n; i++)
        if (!bk[i])
            mp[p[i]].push_back(c[i]);
    for (int i = 1; i <= d; i++)
        ans[i] = hungarian(), mp[p[k[i]]].push_back(c[k[i]]);
    reverse(ans + 1, ans + d + 1);
    for (int i = 1; i <= d; i++)
        cout << ans[i] << "\n";
    return 0;
}