/*
 * @FilePath: \c++\CF1446C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-22 15:28:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a;
struct Trie
{
    int nxt[6000005][2], num[6000005], cnt = 1;
    void insert(int x)
    {
        int pos = 1;
        for (int i = 30; i >= 0; i--)
        {
            int c = (x >> i) & 1;
            if (nxt[pos][c] == 0)
                nxt[pos][c] = ++cnt;
            pos = nxt[pos][c];
        }
    }
    int dfs(int pos)
    {
        if (nxt[pos][0] == 0 && nxt[pos][1] == 0)
            return 1;
        else if (nxt[pos][1] == 0)
            return dfs(nxt[pos][0]);
        else if (nxt[pos][0] == 0)
            return dfs(nxt[pos][1]);
        return max(dfs(nxt[pos][0]), dfs(nxt[pos][1])) + 1;
    }
} trie;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a), trie.insert(a);
    printf("%lld", n - trie.dfs(1));
    return 0;
}