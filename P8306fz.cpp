/*
 * @FilePath: \c++\P8306fz.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-15 14:29:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, q;
string s;
int ha(char c)
{
    if (c >= '0' && c <= '9')
        return c - '0';
    if (c >= 'a' && c <= 'z')
        return c - 'a' + 10;
    return c - 'A' + 36;
}
struct Trie
{
    int nxt[3000005][65], num[3000005], cnt;
    void init()
    {
        for (int i = 0; i <= cnt; i++)
        {
            num[i] = 0;
            for (int j = 0; j < 65; j++)
                nxt[i][j] = 0;
        }
        cnt = 0;
    }
    void insert(string s)
    {
        int pos = 0;
        for (auto i : s)
        {
            if (nxt[pos][ha(i)] == 0)
                nxt[pos][ha(i)] = ++cnt;
            ++num[pos];
            pos = nxt[pos][ha(i)];
        }
        ++num[pos];
    }
    int ask(string s)
    {
        int pos = 0;
        for (auto i : s)
        {
            if (nxt[pos][ha(i)] == 0)
                return 0;
            pos = nxt[pos][ha(i)];
        }
        return num[pos];
    }
} trie;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        trie.init();
        scanf("%lld%lld", &n, &q);
        for (int i = 1; i <= n; i++)
            cin >> s, trie.insert(s);
        while (q--)
            cin >> s, printf("%lld\n", trie.ask(s));
    }
    return 0;
}