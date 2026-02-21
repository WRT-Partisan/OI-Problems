/*
 * @FilePath: \c++\P11615pbds.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-08 14:10:50
 */
#include <bits/stdc++.h>
using namespace std;
#include <bits/extc++.h>
using namespace __gnu_cxx;
using namespace __gnu_pbds;
#define int long long
char buf[1 << 23], *p1 = buf, *p2 = buf;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 21, stdin), p1 == p2) ? EOF : *p1++)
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
int n;
unsigned int x, y, ans;
gp_hash_table<unsigned int, unsigned int> h;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    n = rd();
    for (int i = 1; i <= n; i++)
        x = rd(), y = rd(), ans += h[x] * i, h[x] = y;
    cout << ans;
    return 0;
}