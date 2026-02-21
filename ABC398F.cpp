/*
 * @FilePath: \c++\ABC398F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-12 19:52:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s, t, a;
int p[1000005], n;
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
    cin >> s, n = s.size(), t = s;
    reverse(t.begin(), t.end());
    kmp(t + ' ' + s, p);
    for (int i = 0; i < n - p[n * 2]; i++)
        a += s[i];
    reverse(a.begin(), a.end());
    cout << s + a;
    return 0;
}