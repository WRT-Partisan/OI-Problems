/*
 * @FilePath: \c++\P1481.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-15 14:53:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
string s[2005];
struct Trie
{
    int nxt[150005][26], num[150005], cnt;
    void insert(string s)
    {
        int pos = 0;
        for (auto i : s)
        {
            if (nxt[pos][i - 'a'] == 0)
                nxt[pos][i - 'a'] = ++cnt;
            pos = nxt[pos][i - 'a'];
        }
        ++num[pos];
    }
    int dfs(int pos)
    {
        int ans = 0;
        for (int i = 0; i < 26; i++)
            if (nxt[pos][i] != 0)
                ans = max(ans, dfs(nxt[pos][i]));
        return ans + num[pos];
    }
} trie;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        cin >> s[i], trie.insert(s[i]);
    printf("%lld", trie.dfs(0));
    return 0;
}