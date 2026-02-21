/*
 * @FilePath: \c++\P9753.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-14 17:19:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
const int P = 131;
int n, ans;
string s;
ull h;
unordered_map<ull, int> mp;
stack<char> st;
stack<ull> hst;
signed main()
{
    scanf("%lld", &n);
    cin >> s;
    st.push(' ');
    hst.push(' ');
    mp[' ']++;
    for (auto i : s)
    {
        if (!st.empty() && st.top() == i)
            st.pop(), hst.pop();
        else
            st.push(i), hst.push(hst.top() * P + i);
        mp[hst.top()]++;
    }
    for (auto i : mp)
        ans += i.second * (i.second - 1) / 2;
    printf("%lld", ans);

    return 0;
}