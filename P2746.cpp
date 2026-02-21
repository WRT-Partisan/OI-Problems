/*
 * @FilePath: \c++\P2746.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-08 17:30:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, v, scc[105], cnt, ans, a1, a2, rd[105];
bool book[105];
vector<int> mp[105], fmp[105], q;
unordered_set<int> st[105];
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
void gg()
{
    for (int i = 1; i <= n; i++)
        for (auto j : mp[i])
            if (scc[i] != scc[j])
                st[scc[i]].insert(scc[j]), rd[scc[j]]++;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        while (cin >> v)
        {
            if (v == 0)
                break;
            mp[i].push_back(v);
            fmp[v].push_back(i);
        }
    }
    kos();
    gg();
    for (int i = 1; i <= cnt; i++)
        a1 += rd[i] == 0, a2 += st[i].size() == 0;
    cout << a1 << "\n";
    cout << ((cnt == 1) ? 0 : max(a1, a2));
    return 0;
}