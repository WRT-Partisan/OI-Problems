/*
 * @FilePath: \c++\B3616.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 10:45:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, op, x, q[100005], lt = 1, rt;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    while (n--)
    {
        cin >> op;
        if (op == 1)
            cin >> x, q[++rt] = x;
        else if (op == 2)
        {
            if (lt > rt)
                cout << "ERR_CANNOT_POP\n";
            else
                lt++;
        }
        else if (op == 3)
        {
            if (lt > rt)
                cout << "ERR_CANNOT_QUERY\n";
            else
                cout << q[lt] << "\n";
        }
        else
            cout << rt - lt + 1 << "\n";
    }
    return 0;
}