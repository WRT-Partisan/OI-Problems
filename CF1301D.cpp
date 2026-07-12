/*
 * @FilePath: \c++\CF1301D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-25 17:12:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, k;
vector<pair<int, string>> ans;
void g(int x, string w)
{
    int cnt = min(x, k / (int)w.size());
    if (cnt > 0)
        ans.push_back({cnt, w}), k -= w.size() * cnt;
    if (cnt < x && k > 0)
        ans.push_back({1, w.substr(0, k)}), k = 0;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    if (k > n * m * 4 - n * 2 - m * 2)
        cout << "NO", exit(0);
    g(m - 1, "R"), g(m - 1, "L");
    for (int i = 1; i < n; i++)
        g(1, "D"), g(m - 1, "RUD"), g(m - 1, "L");
    g(n - 1, "U");
    cout << "YES\n";
    cout << ans.size() << "\n";
    for (auto i : ans)
        cout << i.first << " " << i.second << "\n";
    return 0;
}