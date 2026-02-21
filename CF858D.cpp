/*
 * @FilePath: \c++\CF858D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-15 15:10:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
string s[70005];
struct Trie
{
    int nxt[1000005][10], num[1000005], cnt;
    void insert(string s)
    {
        int pos = 0;
        for (auto i : s)
        {
            if (nxt[pos][i - '0'] == 0)
                nxt[pos][i - '0'] = ++cnt;
            pos = nxt[pos][i - '0'];
        }
        ++num[pos];
    }
    void del(string s)
    {
        int pos = 0;
        for (auto i : s)
            pos = nxt[pos][i - '0'];
        --num[pos];
    }
    int ask(string s)
    {
        int pos = 0;
        for (auto i : s)
        {
            if (nxt[pos][i - '0'] == 0)
                return 0;
            pos = nxt[pos][i - '0'];
        }
        return num[pos];
    }
} trie;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        cin >> s[i];
        for (int len = 1; len <= 9; len++)
            for (int j = 0; j <= 9 - len; j++)
                trie.insert(s[i].substr(j, len));
    }
    for (int i = 1; i <= n; i++)
    {
        for (int len = 1; len <= 9; len++)
            for (int j = 0; j <= 9 - len; j++)
                trie.del(s[i].substr(j, len));
        for (int len = 1; len <= 9; len++)
        {
            bool temp = 0;
            for (int j = 0; j <= 9 - len; j++)
            {
                if (trie.ask(s[i].substr(j, len)) == 0)
                {
                    cout << s[i].substr(j, len) << "\n";
                    temp = 1;
                    break;
                }
            }
            if (temp)
                break;
        }
        for (int len = 1; len <= 9; len++)
            for (int j = 0; j <= 9 - len; j++)
                trie.insert(s[i].substr(j, len));
    }
    return 0;
}