/*
 * @FilePath: \c++\B3616.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 10:45:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, op, x;
queue<int> q;
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        scanf("%lld", &op);
        if (op == 1)
            scanf("%lld", &x), q.push(x);
        else if (op == 2)
        {
            if (q.empty())
                printf("ERR_CANNOT_POP\n");
            else
                q.pop();
        }
        else if (op == 3)
        {
            if (q.empty())
                printf("ERR_CANNOT_QUERY\n");
            else
                printf("%lld\n", q.front());
        }
        else if (op == 4)
            printf("%lld\n", (int)(q.size()));
    }
    return 0;
}