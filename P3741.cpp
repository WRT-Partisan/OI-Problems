#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ans, sum;
string s;
signed main()
{
    scanf("%lld", &n);
    cin >> s;
    for (int i = 0; i < n - 1; i++)
        if (s[i] == 'V' && s[i + 1] == 'K')
            ans++;
    for (int i = 0; i < n; i++)
    {
        char c = s[i];
        s[i] = 'V';
        sum = 0;
        for (int i = 0; i < n - 1; i++)
            if (s[i] == 'V' && s[i + 1] == 'K')
                sum++;
        ans = max(ans, sum);
        sum = 0;
        s[i] = 'K';
        for (int i = 0; i < n - 1; i++)
            if (s[i] == 'V' && s[i + 1] == 'K')
                sum++;
        ans = max(ans, sum);
        s[i] = c;
    }
    printf("%lld", ans);
    return 0;
}