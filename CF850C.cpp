/*
 * @FilePath: \c++\CF850C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-24 13:39:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[105], ip[100005], p[100005], ans;
map<int, int> sg;
void es(int m)
{
    for (int i = 2; i <= m; i++)
        ip[i] = 1;
    for (int i = 2; i <= m; i++)
    {
        if (ip[i])
        {
            p[++p[0]] = i;
            for (int j = 2; i * j <= m; j++)
                ip[i * j] = 0;
        }
    }
}
int g(int x, int y) { return (x >> y) | (x & ((1ll << (y - 1)) - 1)); }
int SG(int x)
{
    if (sg.count(x))
        return sg[x];
    set<int> s;
    for (int i = 0; i <= 30; i++)
        s.insert(i);
    for (int i = 1; g(x, i) < x; i++)
        s.erase(SG(g(x, i)));
    return sg[x] = *s.begin();
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    es(100000), cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= p[0]; i++)
    {
        int w = 0;
        for (int j = 1; j <= n; j++)
        {
            int u = 0;
            while (a[j] % p[i] == 0)
                a[j] /= p[i], u++;
            if (u)
                w |= (1ll << (u - 1));
        }
        ans ^= SG(w);
    }
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        if (a[i] > 1 && a[i] != a[i - 1])
            ans ^= 1;
    cout << (ans ? "mojtaba" : "arpa");
    return 0;
}