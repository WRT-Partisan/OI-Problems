/*
 * @FilePath: \c++\ABC408D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-31 19:54:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, s1, p, minn, maxx;
string s;
signed main()
{
    cin >> t;
    while (t--)
    {
        p = minn = maxx = 0;
        cin >> n >> s;
        s1 = count(s.begin(), s.end(), '1');
        for (auto i : s)
        {
            p += i == '0' ? 1 : -1;
            minn = min(minn, p - maxx);
            maxx = max(maxx, p);
        }
        cout << s1 + minn << "\n";
    }
    return 0;
}