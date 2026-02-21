/*
 * @FilePath: \c++\CF255E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-24 14:43:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[1000005], sg[1000005], s[1000005], l = 1, r, ans;
void init(int m)
{
    for (int i = 1; i <= m; i++)
    {
        while (l * l * l * l < i)
            s[sg[l++]]--;
        while ((r + 1) * (r + 1) <= i && r < i - 1)
            s[sg[++r]]++;
        while (s[sg[i]])
            sg[i]++;
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, init(1000000);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
    {
        if (a[i] <= 1000000)
            ans ^= sg[a[i]];
        else
        {
            while (l * l * l * l < a[i])
                s[sg[l++]]--;
            while ((r + 1) * (r + 1) <= a[i])
                s[sg[++r]]++;
            int j;
            for (j = 0; s[j]; j++)
                ;
            ans ^= j;
        }
    }
    cout << (ans ? "Furlo" : "Rublo");
    return 0;
}