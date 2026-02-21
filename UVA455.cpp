/*
 * @FilePath: \c++\UVA455.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-18 22:30:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, p[100], ls;
string s;
void kmp(string s, int *p)
{
    for (int i = 1; s[i]; i++)
    {
        int len = p[i - 1];
        while (len > 0 && s[i] != s[len])
            len = p[len - 1];
        p[i] = len + (s[i] == s[len]);
    }
}
signed main()
{
    cin >> n;
    while (n--)
    {
        memset(p, 0, sizeof(p));
        cin >> s;
        ls = s.size();
        kmp(s, p);
        if (ls % (ls - p[ls - 1]))
            cout << ls << "\n";
        else
            cout << ls - p[ls - 1] << "\n";
        if (n)
            cout << "\n";
    }
    return 0;
}