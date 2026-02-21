/*
 * @FilePath: \c++\P110132.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-07 15:19:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[1000005], x, s[1000005], r[1000005], l[1000005], sum;
stack<int> sk;
map<int, int> mp;
signed main()
{
    freopen("xorseg.in", "r", stdin);
    freopen("xorseg.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], s[i] = s[i - 1] ^ a[i];
    for (int i = 1; i <= n; i++)
    {
        while (!sk.empty() && a[sk.top()] < a[i])
            sk.pop();
        if (sk.empty())
            l[i] = 1;
        else
            l[i] = sk.top() + 1;
        sk.push(i);
    }
    while (!sk.empty())
        sk.pop();
    for (int i = n; i > 0; i--)
    {
        while (!sk.empty() && a[sk.top()] <= a[i])
            sk.pop();
        if (sk.empty())
            r[i] = n;
        else
            r[i] = sk.top() - 1;
        sk.push(i);
    }
    for (int i = 1; i <= n; i++)
    {
        if (r[i] - l[i] + 1 < a[i])
            continue;
        int lt = max(l[i], i - a[i] + 1), rt = min(i, r[i] - a[i] + 1);
        if (lt > rt)
            continue;
        for (int j = lt; j <= rt; j++)
            mp[s[j + a[i] - 1] ^ s[j - 1]]++;
    }
    for (auto &i : mp)
        i.second += sum, sum = i.second;
    while (m--)
    {
        cin >> x;
        auto it = mp.upper_bound(x);
        if (it == mp.begin())
            cout << "0\n";
        else
            cout << prev(it)->second << "\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}