/*
 * @FilePath: \c++\P15444.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-03 13:45:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, y;
} a[1000005];
int n, b[1000005], ansx, ansy;
bool cmp(Node a, Node b) { return a.x * b.y < a.y * b.x; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i].x >> a[i].y;
    sort(a + 1, a + n + 1, cmp);
    if (a[n].x < a[n].y)
    {
        int gcd = __gcd(a[1].x, a[1].y);
        a[1].x /= gcd, a[1].y /= gcd;
        cout << a[1].x << " " << a[1].y;
        return 0;
    }
    ansx = a[1].x * a[n].y, ansy = a[1].y * a[n].x;
    int gcd = __gcd(ansx, ansy);
    ansx /= gcd, ansy /= gcd;
    cout << ansx << " " << ansy;
    return 0;
}