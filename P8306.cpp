/*
 * @FilePath: \c++\P8306.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-15 13:40:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, q, nxt[3000005][65], cnt, num[3000005];
string s;
int ha(char c)
{
    if (c >= '0' && c <= '9')
        return c - '0';
    if (c >= 'a' && c <= 'z')
        return c - 'a' + 10;
    return c - 'A' + 36;
}
void insert(string s)
{
    int pos = 0;
    for (auto i : s)
    {
        num[pos]++;
        if (nxt[pos][ha(i)] == 0)
            nxt[pos][ha(i)] = ++cnt;
        pos = nxt[pos][ha(i)];
    }
    num[pos]++;
}
int find(string s)
{
    int pos = 0;
    for (auto i : s)
    {
        if (nxt[pos][ha(i)] == 0)
            return 0;
        else
            pos = nxt[pos][ha(i)];
    }
    return num[pos];
}
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        for (int i = 0; i <= cnt; i++)
        {
            num[i] = 0;
            for (int j = 0; j < 65; j++)
                nxt[i][j] = 0;
        }
        cnt = 0;
        scanf("%lld%lld", &n, &q);
        for (int i = 1; i <= n; i++)
            cin >> s, insert(s);
        while (q--)
            cin >> s, printf("%lld\n", find(s));
    }
    return 0;
}