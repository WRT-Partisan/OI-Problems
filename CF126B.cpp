/*
 * @FilePath: \c++\CF126B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 09:31:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
int p[1000005], n, maxx, ans;
void kmp(string s, int *p)
{
    for (int i = 1; i < n; i++)
    {
        int len = p[i - 1];
        while (len && s[i] != s[len])
            len = p[len - 1];
        p[i] = len + (s[i] == s[len]);
        if (i < n - 1)
            maxx = max(maxx, p[i]);
    }
}
signed main()
{
    cin >> s;
    n = s.size();
    kmp(s, p);
    ans = p[n - 1];
    while (ans > 0)
    {
        if (ans <= maxx)
        {
            cout << s.substr(0, ans);
            return 0;
        }
        ans = p[ans - 1];
    }
    cout << "Just a legend";
    return 0;
}