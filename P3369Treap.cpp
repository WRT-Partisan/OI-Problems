/*
 * @FilePath: \c++\P3369Treap.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-08 09:24:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 200005, INF = 1e18;
int n, op, x;
mt19937_64 rnd(time(0));
struct Treap
{
    int cnt, sz[N], v[N], num[N], rd[N], s[N][2], rt;
    void pushup(int p) { sz[p] = sz[s[p][0]] + sz[s[p][1]] + num[p]; }
    void rotate(int &p, int d)
    {
        int k = s[p][d ^ 1];
        s[p][d ^ 1] = s[k][d], s[k][d] = p;
        pushup(p), pushup(k), p = k;
    }
    void insert(int &p, int x)
    {
        if (!p)
            return p = ++cnt, sz[p] = num[p] = 1, v[p] = x, rd[p] = rnd(), void();
        if (v[p] == x)
            return sz[p]++, num[p]++, void();
        int d = x > v[p];
        insert(s[p][d], x);
        if (rd[p] < rd[s[p][d]])
            rotate(p, d ^ 1);
        pushup(p);
    }
    void del(int &p, int x)
    {
        if (!p)
            return;
        if (x < v[p])
            del(s[p][0], x);
        else if (x > v[p])
            del(s[p][1], x);
        else
        {
            if (!s[p][0] && !s[p][1])
            {
                num[p]--, sz[p]--;
                if (!num[p])
                    p = 0;
            }
            else if (s[p][0] && !s[p][1])
                rotate(p, 1), del(s[p][1], x);
            else if (!s[p][0] && s[p][1])
                rotate(p, 0), del(s[p][0], x);
            else
            {
                int d = rd[s[p][0]] > rd[s[p][1]];
                rotate(p, d), del(s[p][d], x);
            }
        }
        pushup(p);
    }
    int rank(int p, int x)
    {
        if (!p)
            return 1;
        if (v[p] == x)
            return sz[s[p][0]] + 1;
        if (v[p] < x)
            return sz[s[p][0]] + num[p] + rank(s[p][1], x);
        return rank(s[p][0], x);
    }
    int find(int p, int x)
    {
        if (!p)
            return 0;
        if (sz[s[p][0]] >= x)
            return find(s[p][0], x);
        if (sz[s[p][0]] + num[p] < x)
            return find(s[p][1], x - num[p] - sz[s[p][0]]);
        return v[p];
    }
    int pre(int p, int x)
    {
        if (!p)
            return -INF;
        if (v[p] >= x)
            return pre(s[p][0], x);
        return max(v[p], pre(s[p][1], x));
    }
    int nxt(int p, int x)
    {
        if (!p)
            return INF;
        if (v[p] <= x)
            return nxt(s[p][1], x);
        return min(v[p], nxt(s[p][0], x));
    }
} treap;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    while (n--)
    {
        cin >> op >> x;
        if (op == 1)
            treap.insert(treap.rt, x);
        else if (op == 2)
            treap.del(treap.rt, x);
        else if (op == 3)
            cout << treap.rank(treap.rt, x) << "\n";
        else if (op == 4)
            cout << treap.find(treap.rt, x) << "\n";
        else if (op == 5)
            cout << treap.pre(treap.rt, x) << "\n";
        else
            cout << treap.nxt(treap.rt, x) << "\n";
    }
    return 0;
}