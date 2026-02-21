/*
 * @FilePath: \c++\P5734.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-21 08:39:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int q, op, a, b;
string s, st;
signed main()
{
    scanf("%lld", &q);
    cin >> s;
    while (q--)
    {
        scanf("%lld", &op);
        if (op == 1)
        {
            cin >> st;
            s += st;
            cout << s << "\n";
        }
        else if (op == 2)
        {
            scanf("%lld%lld", &a, &b);
            s = s.substr(a, b);
            cout << s << "\n";
        }
        else if (op == 3)
        {
            scanf("%lld", &a);
            cin >> st;
            s.insert(a, st);
            cout << s << "\n";
        }
        else if (op == 4)
        {
            cin >> st;
            int ans = s.find(st);
            if (ans >= s.size())
                printf("-1\n");
            else
                printf("%lld\n", ans);
        }
    }
    return 0;
}