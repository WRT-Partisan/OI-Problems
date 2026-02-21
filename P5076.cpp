/*
 * @FilePath: \c++\P5076.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-12 15:56:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 2147483647;
int q, op, x, ans;
multiset<int> s;
signed main()
{
    s.insert(INF);
    s.insert(-INF);
    scanf("%lld", &q);
    while (q--)
    {
        scanf("%lld%lld", &op, &x);
        if (op == 1)
        {
            auto it = s.lower_bound(x);
            ans = 0;
            for (auto i = s.begin(); i != it; i++, ans++)
                continue;
            printf("%lld\n", ans);
        }
        else if (op == 2)
        {
            ans = -1;
            for (int i : s)
                if (++ans == x)
                    printf("%lld\n", i);
        }
        else if (op == 3)
            printf("%lld\n", *--s.lower_bound(x));
        else if (op == 4)
            printf("%lld\n", *s.upper_bound(x));
        else
            s.insert(x);
    }
    return 0;
}