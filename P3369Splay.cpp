/*
 * @FilePath: \c++\P3369Splay.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-08 09:53:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18, N = 1e5 + 5;
int n, op, x;
struct Splay
{
    int f[N], s[N][2], sz[N], num[N], v[N], cnt, rt;
    void pushup(int x) { sz[x] = sz[s[x][0]] + sz[s[x][1]] + num[x]; }
    int g(int x) { return x == s[f[x]][1]; }
    int c(int x, int k) { return k > v[x]; }
    void rotate(int x)
    {
        int y = f[x], z = f[y], d = g(x);
        s[y][d] = s[x][d ^ 1];
        if (s[x][d ^ 1])
            f[s[x][d ^ 1]] = y;
        f[f[s[x][d ^ 1] = y] = x] = z;
        if (z)
            s[z][y == s[z][1]] = x;
        pushup(y), pushup(x);
    }
    int splay(int x, int t = 0)
    {
        for (int i = f[x]; (i = f[x]) != t; rotate(x))
            if (f[i] != t)
                rotate(g(x) == g(i) ? i : x);
        return t ? x : rt = x;
    }
    int insert_at(int ft, int k)
    {
        f[++cnt] = ft, sz[cnt] = num[cnt] = 1, v[cnt] = k;
        if (ft)
            s[ft][c(ft, k)] = cnt;
        return cnt;
    }
    void insert(int k)
    {
        int ft = rt, lt = 0;
        if (!ft)
            return rt = insert_at(0, k), void();
        while (ft && v[ft] != k)
            lt = ft, ft = s[ft][c(ft, k)];
        if (ft && v[ft] == k)
            sz[ft]++, num[ft]++;
        else
            ft = insert_at(lt, k);
        splay(ft);
    }
    int find(int k)
    {
        int ft = rt;
        if (!ft)
            return 0;
        while (v[ft] != k && s[ft][c(ft, k)])
            ft = s[ft][c(ft, k)];
        return splay(ft);
    }
    int rank(int k) { return sz[s[find(k)][0]] + (v[rt] < k ? num[rt] : 0); }
    int kth(int k)
    {
        int ft = rt;
        while (ft)
        {
            if (k <= sz[s[ft][0]])
                ft = s[ft][0];
            else if (k <= sz[s[ft][0]] + num[ft])
                return splay(ft);
            else
                k -= sz[s[ft][0]] + num[ft], ft = s[ft][1];
        }
        return 0;
    }
    int merge(int x, int y)
    {
        int ft = x;
        if (!x || !y)
            return x + y;
        while (s[ft][1])
            ft = s[ft][1];
        f[s[splay(ft, f[x])][1] = y] = ft;
        pushup(ft);
        return ft;
    }
    void remove(int k)
    {
        int ft = find(k), x;
        if (num[ft] > 1)
            return num[ft]--, sz[ft]--, void();
        if ((x = merge(s[ft][0], s[ft][1])))
            f[x] = 0;
        rt = x;
    }
    int pre(int k)
    {
        int ft = s[find(k)][0];
        if (v[rt] < k)
            return rt;
        while (s[ft][1])
            ft = s[ft][1];
        return splay(ft);
    }
    int nxt(int k)
    {
        int ft = s[find(k)][1];
        if (v[rt] > k)
            return rt;
        while (s[ft][0])
            ft = s[ft][0];
        return splay(ft);
    }
} splay;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, splay.insert(INF), splay.insert(-INF);
    while (n--)
    {
        cin >> op >> x;
        if (op == 1)
            splay.insert(x);
        else if (op == 2)
            splay.remove(x);
        else if (op == 3)
            cout << splay.rank(x) << "\n";
        else if (op == 4)
            cout << splay.v[splay.kth(x + 1)] << "\n";
        else if (op == 5)
            cout << splay.v[splay.pre(x)] << "\n";
        else
            cout << splay.v[splay.nxt(x)] << "\n";
    }
    return 0;
}