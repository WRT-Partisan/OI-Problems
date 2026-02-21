/*
 * @FilePath: \c++\P3201.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 15:08:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, op, a[100005], x, y, res;
unordered_map<int, unordered_set<int>> p;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], res += a[i] != a[i - 1];
    for (int i = 1; i <= n; i++)
        p[a[i]].insert(i);
    while (m--)
    {
        cin >> op;
        if (op == 1)
        {
            cin >> x >> y;
            if (x == y)
                continue;
            if (p[x].size() > p[y].size())
                swap(p[x], p[y]);
            for (auto i : p[x])
            {
                if (p[y].count(i - 1))
                    res--;
                if (p[y].count(i + 1))
                    res--;
            }
            for (auto i : p[x])
                p[y].insert(i);
            p[x].clear();
        }
        else if (op == 2)
            cout << res << "\n";
    }
    return 0;
}