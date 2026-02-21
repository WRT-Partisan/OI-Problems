/*
 * @FilePath: \c++\T518412.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-13 17:34:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, y, w;
} edge[100005];
int n, f[100005], ss[100005], ans;
bool cmp(Node a, Node b) { return a.w > b.w; }
void init()
{
    for (int i = 1; i <= n; i++)
        f[i] = i, ss[i] = 1;
}
int bfind(int x) { return x == f[x] ? x : f[x] = bfind(f[x]); }
int bmerge(int x, int y)
{
    int xf = bfind(x), yf = bfind(y);
    f[xf] = yf;
    int ans = ss[xf] * ss[yf];
    ss[yf] += ss[xf];
    return ans;
}
signed main()
{
    scanf("%lld",&n);
    init();
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld%lld%lld", &edge[i].x, &edge[i].y, &edge[i].w);
    }
    sort(edge + 1, edge + n, cmp);
    for (int i = 1; i < n; i++)
    {
        ans += bmerge(edge[i].x, edge[i].y) * edge[i].w;
    }
    printf("%lld", ans);

    return 0;
}