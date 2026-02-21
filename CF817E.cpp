/*
 * @FilePath: \c++\CF817E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-01 08:23:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int q, op, p, l;
struct Trie
{
    int nxt[3200005][2], num[3200005], cnt = 1;
    void insert(int x, int v)
    {
        int p = 1;
        for (int i = 30; i >= 0; i--)
        {
            int c = (x >> i) & 1;
            if (nxt[p][c] == 0)
                nxt[p][c] = ++cnt;
            p = nxt[p][c];
            num[p] += v;
        }
    }
    int ask(int x, int l)
    {
        int p = 1, r = 0;
        for (int i = 30; i >= 0; i--)
        {
            bool a = x & (1 << i), b = l & (1 << i);
            if (b)
                r += num[nxt[p][a]], p = nxt[p][a ^ 1];
            else
                p = nxt[p][a];
        }
        return r;
    }
} trie;
signed main()
{
    cin >> q;
    while (q--)
    {
        cin >> op >> p;
        if (op == 1)
            trie.insert(p, 1);
        else if (op == 2)
            trie.insert(p, -1);
        else if (op == 3)
            cin >> l, cout << trie.ask(p, l) << "\n";
    }
    return 0;
}