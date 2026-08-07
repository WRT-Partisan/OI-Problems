/*
 * @FilePath: \c++\P15447.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-03 15:11:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, x, l[500005], r[500005], b[500005], c[500005], fi[500005], d[500005];
vector<int> mp[500005], rt, ans;
void init(int x, int root)
{
    b[x] = root;
    for (auto i : mp[x])
        init(i, root);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        if (x == 0)
            rt.push_back(x), cin >> l[i] >> r[i];
        else
            mp[x].push_back(i);
    }
    for (auto i : rt)
        init(i, i);
    for (int i = 1; i <= n; i++)
    {
        if (b[i] == i)
        {
            if (c[i] >= l[i] - 1 && c[i] != r[i])
                ans.push_back(i), d[i] = 1;
            else if (c[i] < l[i] - 1)
                fi[i] = 1;
        }
        else
        {
            if (c[b[i]] <= l[i] - 1)
            {
                ans.push_back(i), c[b[i]]++;
                if (c[b[i]] == l[b[i]] - 1 && fi[b[i]])
                    ans.push_back(b[i]), fi[b[i]] = 0, d[b[i]] = 1;
            }
            else if (!d[b[i]] && c[b[i]] < r[b[i]])
                ans.push_back(i), c[b[i]]++;
        }
    }
    cout << ans.size() << "\n";
    for (auto i : ans)
        cout << i << " ";
    return 0;
}