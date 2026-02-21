/*
 * @FilePath: \c++\CF489B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-13 14:23:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[105], b[105], book[1005], res[1005];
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
    for (int i = 1; i <= n; i++)
        memset(book, 0, sizeof(book)), cnt += match(i);
    return cnt;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> m;
    for (int i = 1; i <= m; i++)
        cin >> b[i];
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            if (abs(a[i] - b[j]) <= 1)
                mp[i].push_back(n + j), mp[n + j].push_back(i);
    cout << hungarian();
    return 0;
}