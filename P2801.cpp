/*
 * @FilePath: \c++\P2801.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-26 14:18:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
/*
add: 整个块增加的值
vector: 存储排序后结果
整块修改：add+=w
整块查询：对vector二分查C-add
整块更新：a_i+=add, 更新vector再排序, add=0
散块修改：a_i+=w, 整块更新
散块查询：整块更新, 二分or暴力
查：O(\sqrt{n}\log{\sqrt{n}})
改：O(\sqrt{n}\log{\sqrt{n}})
*/
int n, q, a[1000005], l, r, k, len, sum[1000005], tag[1000005], pos[1000005];
char op;
vector<int> mp[1000005];
int lt(int x) { return (pos[x] - 1) * len + 1; }
int rt(int x) { return min(n, pos[x] * len); }
void change(int x, int k) { a[x] += k; }
void pushdown(int x)
{
    mp[pos[x]].clear();
    for (int i = lt(x); i <= rt(x); i++)
        mp[pos[x]].push_back(a[i]);
    sort(mp[pos[x]].begin(), mp[pos[x]].end());
}
int find(int x, int k) { return lower_bound(mp[x].begin(), mp[x].end(), k - tag[x]) - mp[x].begin(); }
void init()
{
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        pos[i] = (i - 1) / len + 1, mp[i].push_back(a[i]);
    for (int i = 1; i <= n; i += len)
        pushdown(i);
}
void update(int l, int r, int x)
{
    if (pos[l] == pos[r])
    {
        for (int i = l; i <= r; i++)
            change(i, x);
        pushdown(l);
        return;
    }
    for (int i = l; i <= rt(l); i++)
        change(i, x);
    pushdown(l);
    for (int i = pos[l] + 1; i <= pos[r] - 1; i++)
        tag[i] += x;
    for (int i = lt(r); i <= r; i++)
        change(i, x);
    pushdown(r);
}
int ask(int l, int r, int x)
{
    int ans = 0;
    if (pos[l] == pos[r])
    {
        for (int i = l; i <= r; i++)
            ans += (a[i] + tag[pos[i]] >= x);
        return ans;
    }
    for (int i = l; i <= rt(l); i++)
        ans += (a[i] + tag[pos[i]] >= x);
    for (int i = pos[l] + 1; i <= pos[r] - 1; i++)
        ans += len - find(i, x);
    for (int i = lt(r); i <= r; i++)
        ans += (a[i] + tag[pos[i]] >= x);
    return ans;
}
signed main()
{
    scanf("%lld%lld", &n, &q);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    init();
    while (q--)
    {
        cin >> op >> l >> r >> k;
        if (op == 'M')
            update(l, r, k);
        else if (op == 'A')
            printf("%lld\n", ask(l, r, k));
    }
    return 0;
}