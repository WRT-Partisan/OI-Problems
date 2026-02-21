/*
 * @FilePath: \c++\CF2010C2.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-24 15:37:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
int z[4000005], n;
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
    cin >> s;
    n = s.size();
    zf(s, z);
    for (int i = 0; i < n; i++)
    {
        if (z[i] * 2 > n && i + z[i] == n)
        {
            cout << "YES\n";
            for (int j = 0; j < z[i]; j++)
                cout << s[j];
            return 0;
        }
    }
    cout << "NO";
    return 0;
}