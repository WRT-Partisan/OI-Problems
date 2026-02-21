/*
 * @FilePath: \c++\P5963.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-28 13:27:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int a, b;
    bool operator<(const Node &a) { return this->a + this->b < a.a + a.b; }
} a[1000005];
int n, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i].a >> a[i].b;
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n / 2; i++)
        ans += min(a[i].a, a[i].b);
    for (int i = n / 2 + 1; i <= n; i++)
        ans -= max(a[i].a, a[i].b);
    cout << ans;
    return 0;
}