/*
 * @FilePath: \c++\P4570.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-14 16:52:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, num, a[1005], basis[1005], mx[1005], ans;
struct Node
{
    int num, w;
    bool operator<(const Node &a) const { return this->w > a.w; }
} s[1005];
void add(int x, int w)
{
    for (int i = 60; i >= 0; i--)
    {
        if ((x & (1ll << i)) == 0)
            continue;
        else if (basis[i] > 0)
            x ^= basis[i];
        else
        {
            basis[i] = x;
            mx[i] = w;
            break;
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> s[i].num >> s[i].w;
    sort(s + 1, s + n + 1);
    for (int i = 1; i <= n; i++)
        add(s[i].num, s[i].w);
    for (int i = 60; i >= 0; i--)
        if (basis[i] > 0)
            ans += mx[i];
    cout << ans;
    return 0;
}