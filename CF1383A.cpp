/*
 * @FilePath: \c++\CF1383A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-18 14:37:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, tmp, ans, f[25];
string a, b;
vector<int> mp[25];
void init(int x) { iota(f + 1, f + x + 1, 1); }
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> a >> b, tmp = ans = 0, init(24);
        for (int i = 0; i < n; i++)
        {
            if (a[i] > b[i])
            {
                cout << "-1\n";
                tmp = 1;
                break;
            }
        }
        if (tmp)
            continue;
        for (int i = 0; i < n; i++)
            ans += (find(a[i] - 'a' + 1) != find(b[i] - 'a' + 1)), merge(a[i] - 'a' + 1, b[i] - 'a' + 1);
        cout << ans << "\n";
    }
    return 0;
}