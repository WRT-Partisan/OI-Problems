/*
 * @FilePath: \c++\ABC400d.CPP
 * @Author: WRT_Partisan
 * @Date: 2025-04-05 20:39:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, y, st;
    bool operator<(const Node &a) const { return this->st > a.st; }
};
int h, w, a, b, c, d, book[1005][1005];
bool mp[1005][1005];
char ch;
priority_queue<Node> q;
signed main()
{
    scanf("%lld%lld", &h, &w);
    for (int i = 1; i <= h; i++)
    {
        for (int j = 1; j <= w; j++)
        {
            cin >> ch;
            if (ch == '.')
                mp[i][j] = 0;
            else
                mp[i][j] = 1;
        }
    }
    scanf("%lld%lld%lld%lld", &a, &b, &c, &d);
    memset(book, 0x7f, sizeof(book));
    book[a][b] = 0;
    q.push({a, b, 0});
    while (!q.empty())
    {
        Node t = q.top();
        q.pop();
        if (t.x > 1)
        {
            if (mp[t.x - 1][t.y] == 0 && book[t.x - 1][t.y] > t.st)
            {
                book[t.x - 1][t.y] = t.st;
                q.push({t.x - 1, t.y, t.st});
            }
            else if (mp[t.x - 1][t.y] == 1)
            {
                if (book[t.x - 1][t.y] > t.st + 1)
                {
                    book[t.x - 1][t.y] = t.st + 1;
                    q.push({t.x - 1, t.y, t.st + 1});
                }
                if (t.x > 2 && book[t.x - 2][t.y] > t.st + 1)
                {
                    book[t.x - 2][t.y] = t.st + 1;
                    q.push({t.x - 2, t.y, t.st + 1});
                }
            }
        }
        if (t.y > 1)
        {
            if (mp[t.x][t.y - 1] == 0 && book[t.x][t.y - 1] > t.st)
            {
                book[t.x][t.y - 1] = t.st;
                q.push({t.x, t.y - 1, t.st});
            }
            else if (mp[t.x][t.y - 1] == 1)
            {
                if (book[t.x][t.y - 1] > t.st + 1)
                {
                    book[t.x][t.y - 1] = t.st + 1;
                    q.push({t.x, t.y - 1, t.st + 1});
                }
                if (t.y > 2 && book[t.x][t.y - 2] > t.st + 1)
                {
                    book[t.x][t.y - 2] = t.st + 1;
                    q.push({t.x, t.y - 2, t.st + 1});
                }
            }
        }
        if (t.x < h)
        {
            if (mp[t.x + 1][t.y] == 0 && book[t.x + 1][t.y] > t.st)
            {
                book[t.x + 1][t.y] = t.st;
                q.push({t.x + 1, t.y, t.st});
            }
            else if (mp[t.x + 1][t.y] == 1)
            {
                if (book[t.x + 1][t.y] > t.st + 1)
                {
                    book[t.x + 1][t.y] = t.st + 1;
                    q.push({t.x + 1, t.y, t.st + 1});
                }
                if (t.x < h - 1 && book[t.x + 2][t.y] > t.st + 1)
                {
                    book[t.x + 2][t.y] = t.st + 1;
                    q.push({t.x + 2, t.y, t.st + 1});
                }
            }
        }
        if (t.y < w)
        {
            if (mp[t.x][t.y + 1] == 0 && book[t.x][t.y + 1] > t.st)
            {
                book[t.x][t.y + 1] = t.st;
                q.push({t.x, t.y + 1, t.st});
            }
            else if (mp[t.x][t.y + 1] == 1)
            {
                if (book[t.x][t.y + 1] > t.st + 1)
                {
                    book[t.x][t.y + 1] = t.st + 1;
                    q.push({t.x, t.y + 1, t.st + 1});
                }
                if (t.y < w - 1 && book[t.x][t.y + 2] > t.st + 1)
                {
                    book[t.x][t.y + 2] = t.st + 1;
                    q.push({t.x, t.y + 2, t.st + 1});
                }
            }
        }
    }
    printf("%lld", book[c][d]);
    return 0;
}