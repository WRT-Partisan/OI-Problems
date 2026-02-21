/*
 * @FilePath: \c++\connect.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-05 16:39:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e9 + 7;
int t, n, a[100005], p[6000005], ans;
bool ip[10000005], book[100005];
vector<int> mp[100005];
void euler(int x)
{
    ip[0] = ip[1] = 1;
    for (int i = 2; i <= x; i++)
    {
        if (!ip[i])
            p[++p[0]] = i;
        for (int j = 1; j <= p[0] && i * p[j] <= x; j++)
        {
            ip[i * p[j]] = 1;
            if (i % p[j] == 0)
                break;
        }
    }
}
int dfs(int x)
{
    int res = 1;
    for (auto i : mp[x])
    {
        if (book[i] == 0)
        {
            book[i] = 1;
            res += dfs(i);
        }
    }
    return res;
}
int ask(int x)
{
    int num = 0;
    memset(book, 0, sizeof(book));
    for (auto i : mp[x])
    {
        auto id = lower_bound(mp[i].begin(), mp[i].end(), x);
        mp[i].erase(id);
    }
    for (int i = 1; i <= n; i++)
    {
        if (i == x || book[i])
            continue;
        book[i] = 1;
        num = max(num, dfs(i));
    }
    for (auto i : mp[x])
    {
        auto id = upper_bound(mp[i].begin(), mp[i].end(), x);
        mp[i].insert(id, x);
    }
    return num;
}
signed main()
{
    freopen("connect.in", "r", stdin);
    freopen("connect.out", "w", stdout);
    cin >> t;
    euler(10000000);
    ip[0] = ip[1] = 0;
    while (t--)
    {
        ans = INF;
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                if (ip[__gcd(a[i], a[j])])
                    mp[i].push_back(j), mp[j].push_back(i);
            }
        }
        for (int i = 1; i <= n; i++)
        {
            cerr << i << ":";
            for (auto j : mp[i])
                cerr << j << " ";
            cerr << endl;
        }
        for (int i = 1; i <= n; i++)
            ans = min(ans, ask(i));
        cout << ans << "\n";
    }
    return 0;
}