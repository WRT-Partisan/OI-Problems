/*
 * @FilePath: \c++\P1966.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 16:37:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 1e8 - 3;
struct Node
{
    int num, x;
} a[100005], b[100005];
int n, c[100005], ans, d[100005];
bool cmp(Node a, Node b) { return a.num < b.num; }
void gbsort(int l, int r)
{
    if (l >= r)
        return;
    int mid = (l + r) / 2;
    gbsort(l, mid);
    gbsort(mid + 1, r);
    int z = l, y = mid + 1;
    for (int i = l; i <= r; i++)
    {
        if (y > r || (z <= mid && c[z] <= c[y]))
            d[i] = c[z++];
        else
            d[i] = c[y++], ans += mid - z + 1, ans %= MOD;
    }
    for (int i = l; i <= r; i++)
        c[i] = d[i];
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i].num), a[i].x = i;
    for (int i = 1; i <= n; i++)
        scanf("%lld", &b[i].num), b[i].x = i;
    sort(a + 1, a + n + 1, cmp);
    sort(b + 1, b + n + 1, cmp);
    for (int i = 1; i <= n; i++)
        c[a[i].x] = b[i].x;
    gbsort(1, n);
    printf("%lld", ans);
    return 0;
}