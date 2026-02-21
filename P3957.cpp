/*
 * @FilePath: \c++\P3957.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 10:19:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, d, k, x[500005], s[500005], l, r, sum, f[500005];
deque<int> q;
bool check(int g)
{
    q.clear(), memset(f, 0xcf, sizeof(f)), f[0] = 0;
    int p = 0;
    for (int i = 1; i <= n; i++)
    {
        while (x[p] <= min(x[i] - 1, x[i] - d + g))
        {
            while (!q.empty() && f[q.back()] <= f[p])
                q.pop_back();
            q.push_back(p++);
        }
        while (!q.empty() && x[q.front()] < x[i] - g - d)
            q.pop_front();
        if (!q.empty())
            f[i] = f[q.front()] + s[i];
    }
    return *max_element(f, f + n + 1) >= k;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> d >> k;
    for (int i = 1; i <= n; i++)
        cin >> x[i] >> s[i], sum += s[i] > 0 ? s[i] : 0;
    if (sum < k)
        cout << -1, exit(0);
    for (l = 0, r = 1e9; l < r;)
    {
        int m = (l + r) >> 1;
        if (check(m))
            r = m;
        else
            l = m + 1;
    }
    cout << l;
    return 0;
}