#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, s, a[200005], ans, ansl, ansr;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        ans = -1;
        scanf("%lld%lld", &n, &s);
        for (int i = 1; i <= n; i++)
            scanf("%lld", &a[i]);
        for (int l = 1, r = 0; l <= n; s -= a[l], l++)
        {
            while (r < n && s + a[r + 1] >= 0)
                r++, s += a[r];
            if (r - l > ans)
                ans = r - l, ansl = l, ansr = r;
        }
        if (ans == -1)
            printf("-1\n");
        else
            printf("%lld %lld\n", ansl, ansr);
    }
    return 0;
}