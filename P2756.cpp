/*
 * @FilePath: \c++\P2756.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-19 14:29:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int m, n, u, v, book[205], res[205];
vector<int> mp[205];
bool match(int x)
{
    if (book[x])
        return 0;
    book[x] = 1;
    for (auto i : mp[x])
    {
        if (!res[i] || match(res[i]))
        {
            res[i] = x;
            return 1;
        }
    }
    return 0;
}
int hungarian()
{
    int cnt = 0;
    for (int i = 1; i <= m; i++)
        memset(book, 0, sizeof(book)), cnt += match(i);
    return cnt;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> m >> n;
    while (cin >> u >> v)
    {
        if (u == -1 && v == -1)
            break;
        mp[u].push_back(v), mp[v].push_back(u);
    }
    cout << hungarian() << "\n";
    for (int i = 1; i <= n; i++)
        if (res[i])
            cout << res[i] << " " << i << "\n";
    return 0;
}