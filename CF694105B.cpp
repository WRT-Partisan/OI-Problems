/*
 * @FilePath: \c++\CF694105B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-23 13:42:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, sum, ans, s[300005];
string str, st;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> str, st = "", ans = 1e18, sum = 0;
        for (auto i : str)
        {
            if (i == '4')
                sum++;
            else
                st += i;
        }
        st = " " + st;
        for (int i = 1; i < st.size(); i++)
            s[i] = s[i - 1] + (st[i] == '2');
        for (int i = 1; i <= st.size(); i++)
            ans = min(ans, i - 1 - s[i - 1] + s[st.size() - 1] - s[i - 1]);
        if (st == " ")
            ans = 0;
        cout << sum + ans << "\n";
    }
    return 0;
}