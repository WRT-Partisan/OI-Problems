/*
 * @FilePath: \c++\CCPCHNE.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-07 13:48:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Trie
{
    int nxt[200005][30], pre[200005][30], num[200005], cnt;
    void insert(string s)
    {
        int p = 0;
        num[p]++;
        for (auto i : s)
        {
            if (!nxt[p][i - 'a'])
                nxt[p][i - 'a'] = ++cnt;
            p = nxt[p][i - 'a'];
            num[p]++;
        }
    }
} trie;
int n;
string s[200005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n * 2; i++)
        cin >> s[i], trie.insert(s[i]);
    return 0;
}