/*
 * @FilePath: \c++\P10136.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-15 17:05:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[10005], minn = 10000000000, ans;
unordered_map<int, int> l;
unordered_map<int, int> mp;
inline void add(int num)
{
    for (int i = 1; i * i <= num; i++)
        if (num % i == 0)
            l[i]++, l[num / i]++;
}
bool check(int x)
{
    if (x > minn)
        return 0;
    for (int i = 1; i <= n; i++)
    {
        mp[a[i] % x]++;
        if (mp.size() > 3)
            return 0;
    }
    return 1;
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]), minn = min(minn, a[i]);
    sort(a + 1, a + n + 1);
    n = unique(a + 1, a + n + 1) - a - 1;
    if (n <= 3)
    {
        printf("%lld", 1LL * (minn / 4) * (minn / 4 + 1) / 2);
        return 0;
    }
    minn /= 4;
    add(a[2] - a[1]);
    add(a[3] - a[1]);
    add(a[4] - a[1]);
    add(a[3] - a[2]);
    add(a[4] - a[2]);
    add(a[4] - a[3]);
    for (auto i : l)
    {
        mp.clear();
        if (i.first > minn)
            continue;
        if (check(i.first))
            ans += i.first;
    }
    printf("%lld", ans);
    return 0;
}