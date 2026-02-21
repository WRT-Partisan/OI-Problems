/*
 * @FilePath: \c++\P1125.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-09-21 17:29:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

string s;
int t[30], maxn, minn = 1000, c;
bool is_prime(int x)
{
    if (x < 2)
        return 0;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0)
            return 0;
    return 1;
}
signed main()
{
    cin >> s;
    for (int i = 0; i < s.size(); i++)
        t[s[i] - 'a']++;
    for (int i = 0; i < 26; i++)
    {
        maxn = max(maxn, t[i]);
        if (t[i] > 0)
            minn = min(minn, t[i]);
    }
    c = maxn - minn;
    if (is_prime(c))
        printf("Lucky Word\n%lld", c);
    else
        printf("No Answer\n0");
    return 0;
}