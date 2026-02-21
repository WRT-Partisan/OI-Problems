/*
 * @FilePath: \c++\ABC404A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-03 19:59:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
unordered_set<char> st;
signed main()
{
    cin >> s;
    for (auto i : s)
        st.insert(i);
    for (int i = 'a'; i <= 'z'; i++)
    {
        if (!st.count(i))
        {
            cout << char(i);
            break;
        }
    }
    return 0;
}