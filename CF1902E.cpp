/*
 * @FilePath: \c++\CF1902E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-15 16:02:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ans, len;
string s;
vector<string> st;
struct Trie
{
    int nxt[1000005][26], num[1000005], cnt;
    void insert(string s)
    {
        int pos = 0;
        for (auto i : s)
        {
            if (nxt[pos][i - 'a'] == 0)
                nxt[pos][i - 'a'] = ++cnt;
            pos = nxt[pos][i - 'a'];
            ++num[pos];
        }
    }
    int ask(string s)
    {
        int pos = 0, sum = len + s.size() * n;
        for (int i = s.size() - 1; i >= 0; i--)
        {
            if (nxt[pos][s[i] - 'a'] == 0)
                return sum;
            pos = nxt[pos][s[i] - 'a'];
            sum -= num[pos] * 2;
        }
        return sum;
    }
} trie;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> s, st.push_back(s), trie.insert(s), len += s.size();
    for (int i = 0; i < n; i++)
        ans += trie.ask(st[i]);
    cout << ans;
    return 0;
}