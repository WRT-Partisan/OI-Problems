/*
 * @FilePath: \c++\CF1200E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-17 15:49:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, p[1000005];
string st, s, ans;
void kmp(string s, int *pi)
{
    p[0] = 0;
    for (int i = 1; s[i]; i++)
    {
        int len = pi[i - 1];
        while (len > 0 && s[i] != s[len])
            len = pi[len - 1];
        pi[i] = len + (s[i] == s[len]);
    }
}
signed main()
{
    cin >> n >> ans;
    for (int i = 2; i <= n; i++)
    {
        cin >> s;
        int l = min(s.size(), ans.size());
        st = s + "#" + ans.substr(ans.size() - l, l);
        kmp(st, p);
        for (int j = p[st.size() - 1]; j < s.size(); j++)
            ans += s[j];
    }
    cout << ans;
    return 0;
}