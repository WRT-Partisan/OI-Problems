#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, maxx, sum, minn = 1e9 + 7;
map<string, int> st;
map<string, int> num;
string str, s[100005];
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        cin >> str, st[str] = 0, num[str] = 0;
    scanf("%lld", &m);
    for (int i = 1; i <= m; i++)
    {
        cin >> s[i];
        if (st.count(s[i]))
        {
            if (!st[s[i]])
                maxx++;
            st[s[i]]++;
        }
    }
    if (!maxx)
    {
        printf("0\n0");
        return 0;
    }
    for (int l = 1, r = 0; l <= m; l++)
    {
        while (r < m && sum < maxx)
        {
            r++;
            if (num.count(s[r]))
            {
                if (!num[s[r]])
                    sum++;
                num[s[r]]++;
            }
        }
        if (sum == maxx)
            minn = min(minn, r - l + 1);
        if (num.count(s[l]))
        {
            num[s[l]]--;
            if (!num[s[l]])
                sum--;
        }
    }
    printf("%lld\n%lld", maxx, minn);
    return 0;
}