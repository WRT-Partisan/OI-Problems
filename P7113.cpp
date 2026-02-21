/*
 * @FilePath: \c++\P7113.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-20 12:08:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int __int128
typedef unsigned long long ull;
struct Node
{
    int num, fz, fm;
} ans[100005];
inline int read()
{
    int x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9')
    {
        if (ch == '-')
            f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9')
    {
        x = x * 10 + ch - 48;
        ch = getchar();
    }
    return x * f;
}
inline void write(int x)
{
    if (x < 0)
        putchar('-'), x = -x;
    if (x > 9)
        write(x / 10);
    putchar(x % 10 + '0');
    return;
}
int n, m, rd[100005], d, v, z[100005];
vector<int> mp[100005];
queue<Node> q;
int gcd(int x, int y) { return x % y == 0 ? y : gcd(y, x % y); }
int lcm(int x, int y) { return x * y / gcd(x, y); }
void yf(Node &x)
{
    int num = gcd(x.fz, x.fm);
    x.fz /= num, x.fm /= num;
}
void tf(Node &a, Node b)
{
    int num = lcm(a.fm, b.fm);
    a.fz *= num / a.fm, b.fz *= num / b.fm, a.fz += b.fz, a.fm = num;
}
signed main()
{
    n = read(), m = read();
    for (int i = 1; i <= n; i++)
    {
        d = read();
        if (d == 0)
            z[i] = 1;
        while (d--)
            v = read(), mp[i].push_back(v), rd[v]++;
    }
    for (int i = 1; i <= n; i++)
        ans[i].num = i, ans[i].fm = 1;
    for (int i = 1; i <= m; i++)
        ans[i].fz = 1, q.push({i, 1, 1});
    while (!q.empty())
    {
        Node t = q.front();
        q.pop();
        if (z[t.num])
            continue;
        for (auto i : mp[t.num])
        {
            Node tmp = t;
            tmp.fm *= mp[t.num].size();
            yf(tmp), tf(ans[i], tmp), yf(ans[i]);
            rd[i]--;
            if (rd[i] == 0)
                q.push(ans[i]);
        }
    }
    for (int i = 1; i <= n; i++)
        if (z[i])
            write(ans[i].fz), cout << " ", write(ans[i].fm), cout << "\n";
    return 0;
}