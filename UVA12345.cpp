/*
 * @FilePath: \c++\UVA12345.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-27 21:06:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[50005], l, r, ans;
bool t[1000005];
char op;
signed main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    while (m--)
    {
        cin >> op >> l >> r;
        if (op == 'M')
            a[l] = r;
        else
        {
            ans = 0;
            for (int i = 0; i <= 1000000; i++)
                t[i] = 0;
            for (int i = l; i < r; i++)
                if (!t[a[i]])
                    ans++, t[a[i]] = 1;
            cout << ans << "\n";
        }
    }
    return 0;
}