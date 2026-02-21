/*
 * @FilePath: \c++\P1080.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-28 13:59:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Bigint
{
    int a[4006];
    Bigint(int x = 0)
    {
        memset(a, 0, sizeof(a));
        if (x == 0)
        {
            a[0] = 1, a[1] = 0;
            return;
        }
        while (x)
            a[++a[0]] = x % 10, x /= 10;
    }
    bool operator<(const Bigint &x) const
    {
        if (a[0] != x.a[0])
            return a[0] < x.a[0];
        for (int i = a[0]; i >= 1; i--)
            if (a[i] != x.a[i])
                return a[i] < x.a[i];
        return 0;
    }
    Bigint operator*(const int &x)
    {
        Bigint c;
        c.a[0] = a[0];
        for (int i = 1; i <= a[0]; i++)
            c.a[i] = a[i] * x;
        for (int i = 1; i <= c.a[0]; i++)
        {
            if (c.a[i] > 9)
            {
                c.a[i + 1] += c.a[i] / 10, c.a[i] %= 10;
                if (i == c.a[0])
                    c.a[0]++;
            }
        }
        return c;
    }
    Bigint operator/(const int &x)
    {
        Bigint c;
        int t = 0;
        for (int i = a[0]; i >= 1; i--)
            t = t * 10 + a[i], c.a[i] = t / x, t %= x;
        c.a[0] = a[0];
        while (c.a[0] > 1 && c.a[c.a[0]] == 0)
            c.a[0]--;
        return c;
    }
    void print()
    {
        for (int i = a[0]; i >= 1; i--)
            cout << a[i];
        if (a[0] == 0)
            cout << 0;
    }
};
struct Node
{
    int l, r;
    bool operator<(const Node &a) const { return this->l * this->r < a.l * a.r; }
} a[1005];
int n;
void gm(Bigint &a, Bigint b)
{
    if (a < b)
        a = b;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 0; i <= n; i++)
        cin >> a[i].l >> a[i].r;
    sort(a + 1, a + n + 1);
    Bigint ans(0), s(a[0].l);
    for (int i = 1; i <= n; i++)
        gm(ans, s / a[i].r), s = s * a[i].l;
    ans.print();
    return 0;
}