/*
 * @FilePath: \c++\P5123.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-22 09:30:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ans;
string a[10];
map<string, int> f;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= 5; j++)
            cin >> a[j];
        sort(a + 1, a + 6);
        for (int j = 1; j < 32; j++)
        {
            int cnt = 0;
            string s = "";
            for (int k = 1; k <= 5; k++)
                if (j & (1 << (k - 1)))
                    cnt++, s += a[k] + ' ';
            if (cnt & 1)
                ans += f[s];
            else
                ans -= f[s];
            f[s]++;
        }
    }
    printf("%lld", n * (n - 1) / 2 - ans);
    return 0;
}