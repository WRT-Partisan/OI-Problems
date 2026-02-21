/*
 * @FilePath: \c++\CF633C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-30 21:43:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, ans[100005], l[100005];
string s, st[100005], t;
void change(string &s)
{
    for (auto &i : s)
        if (i >= 'A' && i <= 'Z')
            i += 'a' - 'A';
}
struct Trie
{
    int nxt[1000005][26], num[1000005], cnt;
    void insert(string s, int idx)
    {
        change(s);
        int p = 0;
        for (auto i : s)
        {
            if (nxt[p][i - 'a'] == 0)
                nxt[p][i - 'a'] = ++cnt;
            p = nxt[p][i - 'a'];
        }
        num[p] = idx;
    }
    void ask(string s, int id)
    {
        change(s);
        int p = 0;
        for (int i = s.size() - 1; i >= 0; i--)
        {
            if (nxt[p][s[i] - 'a'] == 0)
                return;
            p = nxt[p][s[i] - 'a'];
            if (!num[p] || (i != 0 && !ans[i - 1]))
                continue;
            ans[id] = num[p];
            l[id] = i - 1;
            return;
        }
    }
} trie;
signed main()
{
    cin >> n >> s >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> st[i];
        t = st[i];
        reverse(t.begin(), t.end());
        trie.insert(t, i);
    }
    reverse(s.begin(), s.end());
    for (int i = 0; i < n; i++)
        trie.ask(s.substr(0, i + 1), i);
    for (int i = n - 1; i >= 0; i = l[i])
        cout << st[ans[i]] << " ";
    return 0;
}