/*
 * @FilePath: \c++\ABC459D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-23 19:54:49
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x;
    char c;
    bool operator<(const Node &a) const { return this->x > a.x; }
} cnt[30];
int t, n, mx;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> s, n = s.size(), mx = 0;
        for (int i = 1; i <= 26; i++)
            cnt[i].c = i + 'a' - 1, cnt[i].x = 0;
        for (auto i : s)
            cnt[i - 'a' + 1].x++, mx = max(mx, cnt[i - 'a' + 1].x);
        if (mx > (n + 1) / 2)
        {
            cout << "No\n";
            continue;
        }
        sort(cnt + 1, cnt + 27);
        string ans(n, '*');
        for (int i = 1, it = 0; i <= 26; i++)
        {
            for (int j = 1; j <= cnt[i].x; j++)
            {
                ans[it] = cnt[i].c, it += 2;
                if (it >= n)
                    it = 1;
            }
        }
        cout << "Yes\n";
        cout << ans << "\n";
    }
    return 0;
}