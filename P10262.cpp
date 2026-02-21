/*
 * @FilePath: \c++\P10262.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-01 17:54:58
 */
#include <bits/stdc++.h>
using namespace std;
long long p, dp[129], dp2[129], ans;
string s;
int main()
{
    cin >> p >> s;
    for (long long i = 1; i <= s.size(); i++)
    {
        memset(dp2, 0, sizeof(dp2));
        dp2[(s[i - 1] - '0') % p]++;
        for (long long j = 0; j < p; j++)
            dp2[(j * 10 + s[i - 1] - '0') % p] += dp[j];
        for (long long j = 0; j < p; j++)
            dp[j] = dp2[j];
        ans += dp[0];
    }
    cout << ans;
    return 0;
}