#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, x, p, ans, sum;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> x >> p;
        if (x >= 500 && p < 500)
            ans++, sum += p;
    }
    cout << ans << " " << sum;
    return 0;
}