/*
 * @FilePath: \c++\B3656.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-18 22:09:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int q, a, x;
string s;
list<int> d[1000005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> q;
    while (q--)
    {
        cin >> s >> a;
        if (s == "push_back")
            cin >> x, d[a].push_back(x);
        else if (s == "pop_back" && !d[a].empty())
            d[a].pop_back();
        else if (s == "push_front")
            cin >> x, d[a].push_front(x);
        else if (s == "pop_front" && !d[a].empty())
            d[a].pop_front();
        else if (s == "size")
            cout << d[a].size() << "\n";
        else if (s == "front" && !d[a].empty())
            cout << d[a].front() << "\n";
        else if (s == "back" && !d[a].empty())
            cout << d[a].back() << "\n";
    }
    return 0;
}