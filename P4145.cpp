/*
 * @FilePath: \c++\P4145.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-26 15:27:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
/*
cnt:开方次数
sum:和
整块修改:cnt++
整块查询:整块更新,返回sum
整块更新:a[i]=sqrt(a[i])做cnt次,sum=\sum{a[i]},cnt=0
    限制:当sum=len时跳过
整块修改:整块更新,a[i]=sqrt(a[i])做x次
整块查询:整块更新,sum=\sum{a[i]}
破局点:每个值最多开8次到1
*/
int n, m, a[100005], op, l, r, len, sum[100005], tag[100005], pos[100005];
int lt(int x) { return (pos[x] - 1) * len + 1; }
int rt(int x) { return min(n, pos[x] * len); }
void change(int x)
{
    sum[pos[x]] -= a[x];
    a[x] = sqrt(a[x]);
    sum[pos[x]] += a[x];
}
void init()
{
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        pos[i] = (i - 1) / len + 1, sum[pos[i]] += a[i];
}
void pushdown(int x)
{
    int tl = rt(x) - lt(x) + 1;
    if (sum[pos[x]] == tl || tag[pos[x]] == 0)
        return;
    for (int j = 1; j <= tag[pos[x]]; j++)
    {
        if (sum[pos[x]] == tl)
            break;
        for (int i = lt(x); i <= rt(x); i++)
            change(i);
    }
    tag[pos[x]] = 0;
}
void update(int l, int r)
{
    if (pos[l] == pos[r])
    {
        for (int i = l; i <= r; i++)
            change(i);
        return;
    }
    for (int i = l; i <= rt(l); i++)
        change(i);
    for (int i = pos[l] + 1; i <= pos[r] - 1; i++)
        tag[i]++;
    for (int i = lt(r); i <= r; i++)
        change(i);
}
int ask(int l, int r)
{
    int ans = 0;
    if (pos[l] == pos[r])
    {
        pushdown(l);
        for (int i = l; i <= r; i++)
            ans += a[i];
        return ans;
    }
    pushdown(l);
    pushdown(r);
    for (int i = l; i <= rt(l); i++)
        ans += a[i];
    for (int i = pos[l] + 1; i <= pos[r] - 1; i++)
        pushdown((i - 1) * len + 1), ans += sum[i];
    for (int i = lt(r); i <= r; i++)
        ans += a[i];
    return ans;
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    init();
    scanf("%lld", &m);
    while (m--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (l > r)
            swap(l, r);
        if (op == 0)
            update(l, r);
        else if (op == 1)
            printf("%lld\n", ask(l, r));
    }
    return 0;
}