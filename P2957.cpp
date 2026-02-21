/*
 * @FilePath: \c++\test\P2957.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-30 17:54:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Hash
{
    int base1 = 13331, base2 = 6151, mod1 = 1e9 + 7, mod2 = 1e9 + 9;
    vector<int> h1, h2, p1, p2;
    void init_hash(string s)
    {
        h1.assign(s.size() + 1, 0);
        h2.assign(s.size() + 1, 0);
        p1.assign(s.size() + 1, 0);
        p2.assign(s.size() + 1, 0);
        p1[0] = p2[0] = 1;
        for (int i = 0; s[i]; i++)
        {
            p1[i + 1] = (p1[i] * base1) % mod1;
            p2[i + 1] = (p2[i] * base2) % mod2;
            h1[i + 1] = (h1[i] * base1 + s[i]) % mod1;
            h2[i + 1] = (h2[i] * base2 + s[i]) % mod2;
        }
    }
    pair<int, int> get_hash(int l, int r)
    {
        int res1 = ((h1[r] - h1[l - 1] * p1[r - l + 1]) % mod1 + mod1) % mod1;
        int res2 = ((h2[r] - h2[l - 1] * p2[r - l + 1]) % mod2 + mod2) % mod2;
        return {res1, res2};
    }
} a, b;
string s1, s2;
int ans, la, lb;
signed main()
{
    cin >> s1 >> s2;
    la = s1.size(), lb = s2.size();
    a.init_hash(s1), b.init_hash(s2);
    for (int i = 1; i <= min(la, lb); i++)
    {
        if (a.get_hash(1, i) == b.get_hash(lb - i + 1, lb))
            ans = max(ans, i);
        if (a.get_hash(la - i + 1, la) == b.get_hash(1, i))
            ans = max(ans, i);
    }
    cout << ans;
    return 0;
}