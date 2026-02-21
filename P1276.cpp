/*
 * @FilePath: \c++\P1276.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 15:28:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int L, n, op, l, r, ans, sum;
bool tree[10005], book[10005];
signed main()
{
    scanf("%lld%lld", &L, &n);
    for (int i = 0; i <= L; i++)
        tree[i] = 1;
    while (n--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 1)
        {
            for (int i = l; i <= r; i++)
            {
                if (tree[i] == 0)
                    tree[i] = 1, book[i] = 1, sum++;
            }
        }
        else if (op == 0)
        {
            for (int i = l; i <= r; i++)
            {
                tree[i] = 0;
                if (book[i])
                    ans++, sum--;
                book[i] = 0;
            }
        }
    }
    printf("%lld\n%lld", sum, ans);
    return 0;
}