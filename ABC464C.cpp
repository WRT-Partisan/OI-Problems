/*
 * @FilePath: \c++\ABC464C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-27 19:49:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[300005], d[300005], b[300005], cnt[300005], sum;
vector<int> ch[300005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i] >> d[i] >> b[i], cnt[a[i]]++, sum += cnt[a[i]] == 1, ch[d[i]].push_back(i);
    for (int i = 1; i <= m; i++)
    {
        for (auto j : ch[i])
            cnt[a[j]]--, sum -= cnt[a[j]] == 0, cnt[b[j]]++, sum += cnt[b[j]] == 1;
        cout << sum << "\n";
    }
    return 0;
}