/*
 * @FilePath: \c++\B3614.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-10-24 14:12:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
int t, n, x, st[1000005], top;
string op;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    for (top = 0; t--; top = 0)
    {
        cin >> n;
        while (n--)
        {
            cin >> op;
            if (op == "push")
                cin >> x, st[++top] = x;
            else if (op == "pop")
            {
                if (top == 0)
                    cout << "Empty\n";
                else
                    top--;
            }
            else if (op == "query")
            {
                if (top == 0)
                    cout << "Anguei!\n";
                else
                    cout << st[top] << "\n";
            }
            else
                cout << top << "\n";
        }
    }
    return 0;
}