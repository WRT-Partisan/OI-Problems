/*
 * @FilePath: \c++\acAprB.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-19 20:09:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int num, pos;
    bool operator<(const Node &a) const { return this->num > a.num; }
};
set<Node> st;
int n, s, u, h, t, a[1000005], sum, ans;
bool book[1000005];
signed main()
{
    freopen("bussiness.in", "r", stdin);
    freopen("bussiness.out", "w", stdout);
    scanf("%lld%lld", &n, &s);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i]);
        if (a[i] >= s)
            book[i] = 1;
    }
    for (int l = 1, r = 0; l <= n && r < n;)
    {
        r++;
        while (r < n && book[r])
            r++;
        if (r == n && book[r] == 0)
            break;
        sum += a[r];
        st.insert({a[r], r});
        while (l < r && sum >= s)
        {
            bool temp = 1;
            if (l >= r || st.empty())
                temp = 0;
            else
            {
                while (st.begin()->pos < l || book[st.begin()->pos])
                {
                    if (l >= r || st.empty())
                    {
                        temp = 0;
                        break;
                    }
                    st.erase(st.begin());
                }
            }
            if (temp)
            {
                sum -= st.begin()->num;
                book[st.begin()->pos] = 1;
            }
            else
                break;
        }
        if (sum < 0)
            sum = 0, l = r + 1;
    }
    for (int i = 1; i <= n; i++)
        ans += book[i];
    printf("%lld", ans);
    fclose(stdin);
    fclose(stdout);
    return 0;
}