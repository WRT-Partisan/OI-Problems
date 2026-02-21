/*
 * @FilePath: \c++\P11615.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-02 14:21:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
constexpr int MOD = 1e7 + 19;
char buf[1 << 23], *p1 = buf, *p2 = buf;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 21, stdin), p1 == p2) ? EOF : *p1++)
mt19937_64 rnd(time(0));
int n1 = 11400714819323198485ull, n2 = 14029467366897019727ull, n3 = 1609587929392839161ull;
inline unsigned long long rd()
{
    unsigned long long x = 0;
    char ch = gc();
    while (!isdigit(ch))
        ch = gc();
    while (isdigit(ch))
        x = x * 10 + (ch ^ 48), ch = gc();
    return x;
}
int n, x, y, ans;
struct Hash
{
    int h[10000020], k[10000020];
    bool b[10000020];
    int hf(int x)
    {
        x += (x ^ (x << 17)) * n1;
        x += (x ^ (x >> 7)) * n2;
        x += (x ^ (x << 11)) * n3;
        return (x ^ (x >> 9)) % MOD;
    }
    void push(int x, int y)
    {
        int num = hf(x);
        while (b[num] && k[num] != x)
        {
            num++;
            if (num == MOD)
                num = 0;
        }
        k[num] = x, h[num] = y, b[num] = 1;
        return;
    }
    int ask(int x)
    {
        int num = hf(x);
        while (b[num])
        {
            if (k[num] == x)
                return h[num];
            num++;
            if (num == MOD)
                num = 0;
        }
        return 0;
    }
} hs;
signed main()
{
    n = rd();
    for (int i = 1; i <= n; i++)
        x = rd(), y = rd(), ans += 1ull * i * hs.ask(x), hs.push(x, y);
    cout << ans;
    return 0;
}