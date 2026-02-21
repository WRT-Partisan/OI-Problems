/*
 * @FilePath: \c++\P2580.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-15 14:26:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m;
string s;
struct Trie
{
    int nxt[500005][26], num[500005], cnt;
    void insert(string s)
    {
        int p = 0;
        for (auto i : s)
        {
            if (nxt[p][i - 'a'] == 0)
                nxt[p][i - 'a'] = ++cnt;
            p = nxt[p][i - 'a'];
        }
        num[p]++;
    }
    int ask(string s)
    {
        int p = 0;
        for (auto i : s)
        {
            if (nxt[p][i - 'a'] == 0)
                return 0;
            p = nxt[p][i - 'a'];
        }
        return num[p];
    }
} trie;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> s, trie.insert(s);
    cin >> m;
    while (m--)
    {
        cin >> s;
        int res = trie.ask(s);
        if (res == 0)
            cout << "WRONG\n";
        else if (res == 1)
            cout << "OK\n", trie.insert(s);
        else
            cout << "REPEAT\n";
    }
    return 0;
}