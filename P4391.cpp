/*
 * @FilePath: \c++\P4391.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-17 15:38:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int l, p[1000005];
string s;
void kmp(string s, int *pi)
{
    for (int i = 1; s[i]; i++)
    {
        int len = pi[i - 1];
        while (len > 0 && s[i] != s[len])
            len = pi[len - 1];
        pi[i] = len + (s[i] == s[len]);
    }
}
signed main()
{
    cin >> l >> s;
    kmp(s, p);
    cout << l - p[l - 1];
    return 0;
}