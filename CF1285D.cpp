/*
 * @FilePath: \c++\CF1285D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-22 15:12:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a;
struct Trie
{
    int nxt[3000005][2], num[3000005], cnt = 1;
    void insert(int x)
    {
        int pos = 1;
        for (int i = 30; i >= 0; i--)
        {
            int c = (x >> i) & 1;
            if (nxt[pos][c] == 0)
                nxt[pos][c] = ++cnt;
            pos = nxt[pos][c];
            num[pos]++;
        }
    }
    int dfs(int x, int dp)
    {
        int l = num[nxt[x][0]], r = num[nxt[x][1]];
        if (l > 0 && r > 0)
            return (1ll << dp) + min(dfs(nxt[x][0], dp - 1), dfs(nxt[x][1], dp - 1));
        else if (l > 0)
            return dfs(nxt[x][0], dp - 1);
        else if (r > 0)
            return dfs(nxt[x][1], dp - 1);
        return 0;
    }
} trie;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a), trie.insert(a);
    printf("%lld", trie.dfs(1, 30));
    return 0;
}