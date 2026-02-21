/*
 * @FilePath: \c++\T594397.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-05 14:14:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, l, r, k;
string op;
struct Trie
{
    int nxt[6100005][2], num[6100005], cnt = 1;
    bool f[65];
    void update(int x, int u)
    {
        int p = 1;
        for (int i = 61; i >= 0; i--)
        {
            int c = (x >> i) & 1;
            if (f[i])
                c = 1 - c;
            if (nxt[p][c] == 0)
                nxt[p][c] = ++cnt;
            p = nxt[p][c];
            num[p] += u;
        }
    }
    void reverse(int l, int r)
    {
        for (int i = l - 1; i < r; i++)
            f[i] = 1 - f[i];
    }
    int ask(int x, int k)
    {
        int p = 1, ans = 0;
        for (int i = 61; i >= 0; i--)
        {
            int cx = (x >> i) & 1, ck = (k >> i) & 1;
            if (f[i])
                cx = 1 - cx;
            int mb;
            if (ck == 0)
                mb = cx;
            else
                mb = 1 - cx, ans += num[nxt[p][cx]];
            if (nxt[p][mb] == 0)
                return ans;
            p = nxt[p][mb];
        }
        ans += num[p];
        return ans;
    }
} trie;
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        cin >> op;
        if (op == "add")
            scanf("%lld", &l), trie.update(l, 1);
        else if (op == "del")
            scanf("%lld", &l), trie.update(l, -1);
        else if (op == "con")
            scanf("%lld%lld", &l, &r), trie.reverse(l, r);
        else if (op == "qry")
            scanf("%lld%lld", &l, &r), printf("%lld\n", trie.ask(l, r));
    }
    return 0;
}