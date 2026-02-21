/*
 * @FilePath: \c++\CF1537E2.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 11:42:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, z[1000005], p = 1;
string s;
void zf(string s, int *z)
{
    for (int i = 1, l = 0, r = 0; s[i]; i++)
    {
        if (i <= r && z[i - l] < r - i + 1)
            z[i] = z[i - l];
        else
        {
            z[i] = max(0ll, r - i + 1);
            while (s[i + z[i]] != 0 && s[i + z[i]] == s[z[i]])
                z[i]++;
        }
        if (i + z[i] - 1 > r)
            l = i, r = i + z[i] - 1;
    }
}
signed main()
{
    cin >> n >> k >> s;
    zf(s, z);
    for (int i = 1; i < n; i++)
    {
        if (s[i] > s[i % p])
        {
            for (int j = 0; j < k; j++)
                cout << s[j % p];
            return 0;
        }
        if (i - p + 1 == p || s[i] < s[i % p])
        {
            p = i + 1;
            continue;
        }
        int t = i - p + 1;
        if (z[t] < p - t)
        {
            if (p + t + z[t] >= k || s[t + z[t]] > s[z[t]])
                p = i + 1;
            continue;
        }
        if (z[p - t] < t)
        {
            if (p * 2 + s[p - t] >= k || s[p - t + z[p - t]] < s[z[p - t]])
                p = i + 1;
            continue;
        }
        p = i + 1;
    }
    for (int i = 0; i < k; i++)
        cout << s[i % p];
    return 0;
}