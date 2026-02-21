/*
 * @FilePath: \c++\CF842D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-22 14:25:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a;
bool book[6000005];
struct Trie
{
    int nxt[6000005][2], num[6000005], cnt = 1, rev[6000005];
    void insert(int x, int nu)
    {
        int pos = 1;
        for (int i = 30; i >= 0; i--)
        {
            int c = (x >> i) & 1;
            if (nxt[pos][c] == 0)
                nxt[pos][c] = ++cnt;
            pos = nxt[pos][c];
            num[pos] += nu;
        }
    }
    void update(int x)
    {
        for (int i = 30; i >= 0; i--)
            if ((x >> i) & 1)
                rev[i] = !rev[i];
    }
    int find()
    {
        int pos = 1, sum = 0;
        for (int i = 30; i >= 0; i--)
        {
            int s = rev[i] == 1;
            if (nxt[pos][s] == 0)
                return sum;
            else if (num[nxt[pos][s]] < (1ll << i))
                pos = nxt[pos][s], sum *= 2;
            else
                pos = nxt[pos][!s], sum = sum * 2 + 1;
        }
        sum += num[pos];
        return sum;
    }
} trie;
signed main()
{
    for (int i = 0; i <= 600000; i++)
        trie.insert(i, 0);
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a);
        if (!book[a])
            book[a] = 1, trie.insert(a, 1);
    }
    while (m--)
    {
        scanf("%lld", &a);
        trie.update(a);
        printf("%lld\n", trie.find());
    }
    return 0;
}