/*
 * @FilePath: \c++\P7115.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-18 17:10:35
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-18 18:01:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, y;
} ans[820005];
int n, m,nn, s[55][405], top[55], cnt;
void move(int x, int y) // x -> y
{
    s[y][top[y]++] = s[x][--top[x]];
    ans[++cnt] = {x, y};
}
void debug()
{
    cerr << endl;
    for (int i = 1; i <= n + 1; i++)
    {
        for (int j = 0; j < top[i]; j++)
        {
            cerr << s[i][j] << " ";
        }
        cerr << endl;
    }
}
void up(int color, int a, int b, int c) // 目标色:color, 目标柱:a, 空柱:c, 中转柱:b
{
    int k = 0;
    for (int i = top[a] - 1; i >= 0; i--) // 预处理
        if (s[a][i] == color)
            k++;
    for (int i = 1; i <= k; i++)
        move(b, c);
    for (int i = top[a] - 1; i >= 0; i--)
    {
        if (s[a][i] == color)
            move(a, b);
        else
            move(a, c);
    }
    for (int i = 1; i <= m - k; i++)
        move(c, a);
    for (int i = 1; i <= k; i++)
        move(b, a);
    for (int i = top[c] - 1; i >= 0; i--)
        move(c, b);
    // debug();
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    nn = n;
    for (int i = 1; i <= n; i++)
    {
        top[i] = m;
        for (int j = 0; j < m; j++)
            scanf("%lld", &s[i][j]);
    };
    while (nn > 1)
    {
        for (int j = 1; j < nn; j++)
            up(nn, j, j, nn + 1);//
        for (int j = 1; j <= nn; j++)
            while (s[j][top[j] - 1] == n)
                move(j, nn + 1);
        int p = 1;
        while (top[nn])
        {
            if (top[p] < m)
                move(nn, p);
            else
                p++;
        }
        nn--;
        debug();
    }
    printf("%lld\n", cnt);
    for (int i = 1; i <= cnt; i++)
    {
        printf("%lld %lld\n", ans[i].x, ans[i].y);
    }

    return 0;
}