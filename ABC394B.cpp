/*
 * @FilePath: \c++\ABC394B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-22 20:04:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    string s;
    int len;
} a[55];
int n;
bool cmp(Node a, Node b) { return a.len < b.len; }
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        cin >> a[i].s, a[i].len = a[i].s.size();
    sort(a + 1, a + n + 1, cmp);
    for (int i = 1; i <= n; i++)
        cout << a[i].s;
    return 0;
}