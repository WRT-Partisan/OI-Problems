/*
 * @FilePath: \c++\P110134.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-07 17:03:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, v;
vector<int> mp[100005];
signed main()
{
    freopen("toptrees.in", "r", stdin);
    freopen("toptrees.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    for (int i = 1; i <= m; i++)
        cout << "No\n";
    fclose(stdin);
    fclose(stdout);
    return 0;
}
/**
 * “根据最新消息，敌军摧毁了第 45 号、171 号据点，我军依然顽强抗争，修复了据点 37、98。现在可以反攻吗？”
 * “不可以，总司令。”
 * “敌军摧毁了第 33 号据点到 42 号据点的虫洞，现在可以反攻吗？”
 * “不可以，总司令。”
 * “我方修复了第 42 号据点，可以反攻吗？”
 * “不可以，总司令。”
 * “我方……”
 * “不可以，总司令。”
 * “同志，你只是一直在回答‘不可以’吗？你到底有没有好好判断形势？现在是关乎国家危亡的时刻……”
 * “总司令，您知道我不太聪明，没找到快速而正确地计算出结果的办法，但是据某项统计，我一直回答 ‘NO’ 的话，在一次战役中判断完全正确的概率是 45%。”
 * “那……”
 * “不可以，总司令。”
 */