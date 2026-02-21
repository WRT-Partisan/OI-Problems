/*
 * @FilePath: \c++\P1056.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-05 08:02:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int num, left, right;
} x[1005], y[1005];
int n, m, k, l, d, xa, xb, ya, yb;
inline bool cmp1(Node a, Node b) { return a.num > b.num; }
inline bool cmp2(Node a, Node b) { return a.left < b.left; }
signed main()
{
    scanf("%lld%lld%lld%lld%lld", &m, &n, &k, &l, &d);
    for (int i = 1; i < m; i++)
        x[i] = {0, i, i + 1};
    for (int i = 1; i < n; i++)
        y[i] = {0, i, i + 1};
    while (d--)
    {
        scanf("%lld%lld%lld%lld", &xa, &ya, &xb, &yb);
        if (xa != xb)
            x[min(xa, xb)].num++;
        else
            y[min(ya, yb)].num++;
    }
    sort(x + 1, x + m, cmp1);
    sort(x + 1, x + k + 1, cmp2);
    sort(y + 1, y + n, cmp1);
    sort(y + 1, y + l + 1, cmp2);
    for (int i = 1; i <= k; i++)
        printf("%lld ", x[i].left);
    printf("\n");
    for (int i = 1; i <= l; i++)
        printf("%lld ", y[i].left);

    return 0;
}