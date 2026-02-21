/*
 * @FilePath: \c++\CF427C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 07:32:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 1e9 + 7;
int n, m, a[100005], u, v, scc[100005], cnt, minn[100005], num[100005], ans = 1, sum;
bool book[100005], tmp = 1;
vector<int> mp[100005], fmp[100005], q;
void kd1(int x)
{
    book[x] = 1;
    for (auto i : mp[x])
        if (!book[i])
            kd1(i);
    q.push_back(x);
}
void kd2(int x, int id)
{
    scc[x] = id;
    for (auto i : fmp[x])
        if (scc[i] == 0)
            kd2(i, id);
}
void kos()
{
    for (int i = 1; i <= n; i++)
        if (!book[i])
            kd1(i);
    reverse(q.begin(), q.end());
    for (auto i : q)
        if (scc[i] == 0)
            kd2(i, ++cnt);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    memset(minn, 0x3f, sizeof(minn));
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), fmp[v].push_back(u);
    kos();
    for (int i = 1; i <= n; i++)
    {
        if (a[i] < minn[scc[i]])
            minn[scc[i]] = a[i], num[scc[i]] = 1;
        else if (a[i] == minn[scc[i]])
            num[scc[i]]++;
    }
    for (int i = 1; i <= cnt; i++)
        sum += minn[i], ans *= num[i], ans %= MOD;
    cout << sum << " " << ans;
    return 0;
}