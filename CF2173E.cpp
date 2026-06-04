/*
 * @FilePath: \c++\CF2173E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-27 18:40:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[4005], b[4005];
void change(int x, int y)
{
    cout << "? " << x << " " << y << endl;
    cin >> x >> y;
    swap(b[a[x]], b[a[y]]), swap(a[x], a[y]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i], b[a[i]] = i;
        for (int i = 1; i <= n / 2; i++)
        {
            while (a[i] != i)
                change(i, b[i]);
            int pos = b[n - i + 1];
            while (a[i] != i || a[n - i + 1] != n - i + 1)
                change(pos, n - i + 1);
        }
        cout << "!" << endl;
    }
    return 0;
}