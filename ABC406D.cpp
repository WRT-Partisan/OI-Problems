/*
 * @FilePath: \c++\ABC406D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-17 20:55:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int h, w, n, x, y, q;
unordered_set<int> stx[200005];
unordered_set<int> sty[200005];
signed main()
{
    cin >> h >> w >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> x >> y;
        stx[x].insert(y);
        sty[y].insert(x);
    }
    cin >> q;
    while (q--)
    {
        cin >> x >> y;
        if (x == 1)
        {
            cout << stx[y].size() << "\n";
            if (stx[y].size() == 0)
                continue;
            for (auto i : stx[y])
                sty[i].erase(y);
            stx[y].clear();
        }
        else if (x == 2)
        {
            cout << sty[y].size() << "\n";
            if (sty[y].size() == 0)
                continue;
            for (auto i : sty[y])
                stx[i].erase(y);
            sty[y].clear();
        }
    }
    return 0;
}