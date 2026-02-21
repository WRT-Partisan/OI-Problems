/*
 * @FilePath: \c++\P3375.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-17 15:06:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string a, b, c;
int pc[2000005], pb[2000005], la, lb, lc;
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
    cin >> a >> b;
    la = a.size();
    lb = b.size();
    c = b + '#' + a;
    lc = la + lb + 1;
    kmp(c, pc);
    for (int i = lb; i < lc; i++)
        if (pc[i] == lb)
            cout << i + 1 - lb * 2 << "\n";
    kmp(b, pb);
    for (int i = 0; i < lb; i++)
        cout << pb[i] << " ";
    return 0;
}