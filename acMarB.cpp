/*
 * @FilePath: \c++\acMarB.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-15 18:24:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[100005], b[100005], sum, ans;
bool cmp(int a, int b) { return a > b; }
signed main()
{
    freopen("assign.in", "r", stdin);
    freopen("assign.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int i = 1; i <= m; i++)
        scanf("%lld", &b[i]);
    sort(a + 1, a + n + 1, cmp);
    for (int i = 1, j = m; i <= n; i++)
    {
        j = min(a[i], j);
        j--;
        if (j < 0)
            ans += b[a[i]];
    }
    printf("%lld", ans);
    fclose(stdin);
    fclose(stdout);
    return 0;
}