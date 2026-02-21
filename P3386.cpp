/*
 * @FilePath: \c++\P3386.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-13 13:55:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, e, u, v, book[1005], res[1005];
vector<int> mp[1005];
bool match(int x) // 如果找到增广路：返回1，修改匹配
{
    if (book[x])
        return 0;
    book[x] = 1;
    for (auto i : mp[x])
    {
        if (!res[i] || match(res[i])) // 没有匹配或可以换匹配
        {
            res[i] = x; // 更新匹配
            return 1;
        }
    }
    return 0;
}
int hungarian()
{
    int cnt = 0;                 // 最大匹配
    for (int i = 1; i <= n; i++) // 一边的点
        memset(book, 0, sizeof(book)), cnt += match(i);
    return cnt;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> e;
    for (int i = 1; i <= e; i++)
        cin >> u >> v, mp[u].push_back(v + n), mp[v + n].push_back(u);
    cout << hungarian();
    return 0;
}