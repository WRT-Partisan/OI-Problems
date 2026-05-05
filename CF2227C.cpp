/*
 * @FilePath: \c++\CF2227C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-30 22:33:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a;
vector<int> six, two, thr, oth;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, six.clear(), two.clear(), thr.clear(), oth.clear();
        for (int i = 1; i <= n; i++)
        {
            cin >> a;
            if (a % 6 == 0)
                six.push_back(a);
            else if (a % 2 == 0)
                two.push_back(a);
            else if (a % 3 == 0)
                thr.push_back(a);
            else
                oth.push_back(a);
        }
        for (auto i : six)
            cout << i << " ";
        for (auto i : two)
            cout << i << " ";
        for (auto i : oth)
            cout << i << " ";
        for (auto i : thr)
            cout << i << " ";
        cout << "\n";
    }
    return 0;
}