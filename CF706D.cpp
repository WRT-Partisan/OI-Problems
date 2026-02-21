/*
 * @FilePath: \c++\CF706D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-01 08:44:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int q, x;
char op;
struct Trie
{
    int nxt[7300005][2], num[7300005], oi[7300005], cnt = 1;
    void insert(int x, int v)
    {
        int p = 1;
        for (int i = 63; i >= 0; i--)
        {
            int c = (x >> i) & 1;
            if (nxt[p][c] == 0)
                nxt[p][c] = ++cnt;
            p = nxt[p][c];
            num[p] += v;
        }
        oi[p] = x;
    }
    int ask(int x)
    {
        int p = 1;
        for (int i = 63; i >= 0; i--)
        {
            int c = (x >> i) & 1;
            if (nxt[p][c ^ 1] && num[nxt[p][c ^ 1]])
                p = nxt[p][c ^ 1];
            else
                p = nxt[p][c];
        }
        return x ^ oi[p];
    }
} trie;
signed main()
{
    cin >> q;
    trie.insert(0, 1);
    while (q--)
    {
        cin >> op >> x;
        if (op == '+')
            trie.insert(x, 1);
        else if (op == '-')
            trie.insert(x, -1);
        else if (op == '?')
            cout << trie.ask(x) << "\n";
    }
    return 0;
}