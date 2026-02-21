/*
 * @FilePath: \c++\CF182D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-17 14:52:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string a, b;
int pa[100005], pb[100005], la, lb, na, nb, ans, as, bs, f[100005];
void kmp(string s, int *pi)
{
    for (int i = 1; s[i]; i++)
    {
        int len = pi[i];
        while (len > 0 && s[i] != s[len])
            len = pi[len];
        pi[i + 1] = len + (s[i] == s[len]);
    }
}
signed main()
{
    cin >> a >> b;
    la = a.size();
    lb = b.size();
    kmp(a, pa);
    kmp(b, pb);
    na = pa[la], nb = pb[lb];
    while (la % (la - na) != 0)
        na = pa[na];
    while (lb % (lb - nb) != 0)
        nb = pb[nb];
    as = la - na;
    bs = lb - nb;
    if (as != bs)
    {
        cout << 0;
        return 0;
    }
    for (int i = 0; i < as; i++)
    {
        if (a[i] != b[i])
        {
            cout << 0;
            return 0;
        }
    }
    for (int i = 1; i <= la / as; i++)
        if ((la / as) % i == 0)
            f[i] = 1;
    for (int i = 1; i <= lb / bs; i++)
        if ((lb / bs) % i == 0)
            ans += f[i];
    cout << ans;
    return 0;
}