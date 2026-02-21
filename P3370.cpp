/*
 * @FilePath: \c++\P3370.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-12 16:48:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Hash
{
    int base1 = 13331, base2 = 6151, mod1 = 1e9 + 7, mod2 = 1e9 + 9, r1 = 0, r2 = 0;
    void init_hash(string s)
    {
        for (int i = 0; s[i]; i++)
            r1 = (r1 * base1 + s[i]) % mod1, r2 = (r2 * base2 + s[i]) % mod2;
    }
    pair<int, int> get_hash() { return {r1, r2}; }
} s[10005];
int n, ans;
pair<int, int> a[10005];
string st;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> st, s[i].init_hash(st), a[i] = s[i].get_hash();
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        if (a[i].first != a[i - 1].first || a[i].second != a[i - 1].second)
            ans++;
    cout << ans;
    return 0;
}