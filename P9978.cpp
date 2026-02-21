/*
 * @FilePath: \c++\P9978.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-22 09:40:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, a[500005], b[500005], c[500005], ans;
unordered_set<int> st;
unordered_map<int, int> mp;
signed main()
{
    scanf("%lld%lld", &n, &k);
    for (int i = 1; i <= k; i++)
        scanf("%lld", &a[i]), st.insert(a[i]), c[a[i]] = i;
    for (int i = 1; i <= k; i++)
        scanf("%lld", &b[i]), st.insert(b[i]);
    for (int i = 1; i <= k; i++)
    {
        if (c[b[i]] == 0)
            continue;
        if (c[b[i]] >= i)
            mp[c[b[i]] - i]++;
        else
            mp[k + c[b[i]] - i]++;
    }
    for (auto &i : mp)
        ans = max(ans, i.second);
    mp.clear();
    reverse(b + 1, b + k + 1);
    for (int i = 1; i <= k; i++)
    {
        if (c[b[i]] == 0)
            continue;
        if (c[b[i]] >= i)
            mp[c[b[i]] - i]++;
        else
            mp[k + c[b[i]] - i]++;
    }
    for (auto &i : mp)
        ans = max(ans, i.second);
    printf("%lld", ans + n - st.size());
    return 0;
}