/*
 * @FilePath: \c++\ABC437E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-20 20:09:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, x, y;
struct Trie
{
    map<int, int> nxt[300005];
    int num[300005] = {1}, cnt = 1;
    vector<int> mp[300005];
    void insert(int p, int x, int y)
    {
        int pos = num[x];
        if (!nxt[pos].count(y))
            nxt[pos][y] = ++cnt;
        pos = nxt[pos][y];
        num[p] = pos;
        mp[pos].push_back(p);
    }
    void dfs(int x)
    {
        for (auto i : mp[x])
            cout << i << " ";
        for (auto i = nxt[x].begin(); i != nxt[x].end(); ++i)
            dfs(i->second);
    }
} trie;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> x >> y, trie.insert(i, x, y);
    trie.dfs(1);
    return 0;
}