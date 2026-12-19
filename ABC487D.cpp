/*
 * @FilePath: \c++\ABC487D.cpp
 * @Author: WRt_Partisan
 * @Date: 2026-12-05 19:48:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, y;
    inline bool operator<(const Node &a) const
    {
        if (x == a.x)
            return this->y < a.y;
        return this->x < a.x;
    }
    bool operator==(const Node &a) const { return this->x == a.x && this->y == a.y; }
};
int n, m, u, v;
vector<Node> s, t, a, b;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> u >> v, s.push_back({u, v});
    for (int i = 1; i <= m; i++)
        cin >> u >> v, t.push_back({u, v});
    if (n > m)
        cout << -1, exit(0);
    sort(s.begin(), s.end()), sort(t.begin(), t.end());
    if (s == t)
        cout << 0, exit(0);
    set<Node> ts(t.begin(), t.end());
    Node sm = s[0];
    vector<Node>;
    if (n <= 5)
        b = s;
    else
    {
        b.push_back(s[0]);
        b.push_back(s[n / 4]);
        b.push_back(s[n / 2]);
        b.push_back(s[3 * n / 4]);
        b.push_back(s[n - 1]);
    }
    for (auto i : t)
    {
        int kr = i.x - sm.x, kc = i.y - sm.y;
        bool tmp = 1;
        for (auto j : b)
        {
            if (j == sm)
                continue;
            Node tg = {j.x + kr, j.y + kc};
            if (ts.find(tg) == ts.end())
            {
                tmp = 0;
                break;
            }
        }
        if (tmp)
        {
            bool ttmp = 1;
            for (auto j : s)
            {
                Node tg = {j.x + kr, j.y + kc};
                if (ts.find(tg) == ts.end())
                {
                    ttmp = 0;
                    break;
                }
            }
            if (ttmp)
                a.push_back({kr, kc});
        }
    }
    Node tn = t[0], k1 = {tn.x - sm.x, tn.y - sm.y};
    bool tmpp = 0;
    for (auto i : a)
    {
        if (i == k1)
        {
            tmpp = 1;
            break;
        }
    }
    if (!tmpp)
        cout << -1 << "\n", exit(0);
    set<Node> s1;
    for (auto j : s)
        s1.insert({j.x + k1.x, j.y + k1.y});
    vector<Node> ss;
    for (auto i : t)
        if (!s1.count(i))
            ss.push_back(i);
    if (ss.empty())
        cout << 1 << "\n", cout << k1.x << " " << k1.y, exit(0);
    for (auto i : a)
    {
        if (k1 == i)
            continue;
        bool tmmp = 1;
        int ch = min((int)ss.size(), 5ll);
        for (int j = 0; j < ch; ++j)
        {
            Node tg = {ss[j].x - i.x, ss[j].y - i.y};
            if (!binary_search(s.begin(), s.end(), tg))
            {
                tmmp = 0;
                break;
            }
        }
        if (!tmmp)
            continue;
        for (auto &u : ss)
        {
            Node tg = {u.r - i.r, u.c - i.c};
            if (!binary_search(s.begin(), s.end(), tg))
            {
                tmp = false;
                break;
            }
        }
        if (tmp)
        {
            cout << 2 << "\n";
            cout << k1.r << " " << k1.c << "\n";
            cout << i.r << " " << i.c << "\n";
            return 0;
        }
    }
    cout << -1 << "\n";
    return 0;
}