/*
 * @FilePath: \c++\P1659.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-02 15:38:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 19930726;
int n, k, ra[2000050], su[2000005], ans = 1;
string s;
int quick_power(int a, int b, int p)
{
    int ans = 1;
    while (b)
    {
        if (b & 1)
            ans *= a, ans %= p;
        a *= a, a %= p;
        b >>= 1;
    }
    return ans;
}
void manacher(string s, int *ra)
{
    string w = '(' + s + ')';
    for (int i = 0, l = 0, r = -1; i < w.size(); i++)
    {
        int len = (i > r) ? 1 : min(ra[l + r - i], r - i + 1);
        while (w[i - len] == w[i + len])
            len++;
        ra[i] = --len;
        if (i + len > r)
            l = i - len, r = i + len;
        if (w[i] != '(' && w[i] != ')')
            su[len * 2 + 1]++;
    }
}
signed main()
{
    cin >> n >> k >> s;
    manacher(s, ra);
    for (int i = n; i >= 1; i--)
        if (i % 2 && i > 1)
            su[i - 2] += su[i];
    for (int i = n; i >= 1; i--)
    {
        if (i % 2)
        {
            ans = (ans * quick_power(i, min(k, su[i]), MOD)) % MOD;
            k -= min(k, su[i]);
        }
    }
    cout << (k == 0 ? ans : -1);
    return 0;
}