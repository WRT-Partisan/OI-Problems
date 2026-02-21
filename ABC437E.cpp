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
    int num[300005], cnt;
    void insert(int p, int x, int y)
    {
        int pos = num[x];
        if (!nxt[pos].count(y))
            nxt[pos][y] = ++cnt;
    }
} trie;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    return 0;
}