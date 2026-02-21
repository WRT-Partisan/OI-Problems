/*
 * @FilePath: \c++\P9979.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-22 10:48:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, c, a, now, ans, rn[100005], l1[100005], l2[100005], r1[100005], r2[100005];
string s;
unordered_map<int, int> mp;
unordered_map<int, int> mp2;
signed main()
{
    scanf("%lld%lld", &t, &c);
    for (int i = 1; i <= t; i++)
        scanf("%lld", &a), mp[a]++;
    cin >> s;
    now = 0;
    mp2 = mp;
    for (int i = 0; i < c; i++)
    {
        if (s[i] == 'L')
            now--;
        else if (s[i] == 'R')
            now++;
        else if (s[i] == 'F' && mp2[now] > 0)
        {
            mp2[now]--, rn[i]++;
        }
    }
    now = 0;
    mp2 = mp;
    for (int i = 0; i < c; i++)
    {
        if (s[i] == 'L')
            now--;
        else if (s[i] == 'R')
            now++;
        else if (s[i] == 'F' && mp2[now] > 0)
        {
            mp2[now]--, rn[i]++;
        }
    }
    now = 0;
    mp2 = mp;
    for (int i = 0; i < c; i++)
    {
        if (s[i] == 'L')
            now--;
        else if (s[i] == 'R')
            now++;
        else if (s[i] == 'F' && mp2[now] > 0)
        {
            mp2[now]--, rn[i]++;
        }
    }
    now = 0;
    mp2 = mp;
    for (int i = 0; i < c; i++)
    {
        if (s[i] == 'L')
            now--;
        else if (s[i] == 'R')
            now++;
        else if (s[i] == 'F' && mp2[now] > 0)
        {
            mp2[now]--, rn[i]++;
        }
    }
    now = 0;
    mp2 = mp;
    for (int i = 0; i < c; i++)
    {
        if (s[i] == 'L')
            now--;
        else if (s[i] == 'R')
            now++;
        else if (s[i] == 'F' && mp2[now] > 0)
        {
            mp2[now]--, rn[i]++;
        }
    }
    for (int i = 0; i < c; i++)
        cerr << rn[i] << " ";
    return 0;
}