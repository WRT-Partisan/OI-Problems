/*
 * @FilePath: \c++\L130.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-13 15:52:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Opt
{
    int op, i, x, id;
    bool operator<(const Opt &a) const { return this->i < a.i; }
} s[4000005];
int n, q, op, l, r, cnt, book[1000005], ans[1000005];
void cdq(int l, int r)
{
    if (l == r)
        return;
    cdq(l, mid), cdq(mid + 1, r);
    for (int i = mid + 1, j = l, sum = 0; i <= r; i++)
    {
        if (s[i].op == 1)
        {
            while (j <= mid && s[j].i <= s[i].i)
            {
                if (s[j].op == 0)
                    sum += s[j].x;
                j++;
            }
            ans[s[i].id] += s[i].x * sum;
        }
    }
    inplace_merge(s + l, s + mid + 1, s + r + 1);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> l, s[++cnt] = {0, i, l, 0};
    for (int i = 1; i <= q; i++)
    {
        cin >> op >> l >> r;
        if (op == 1)
            s[++cnt] = {0, l, r, 0};
        else
            book[i] = 1, s[++cnt] = {1, l - 1, -1, i}, s[++cnt] = {1, r, 1, i};
    }
    cdq(1, cnt);
    for (int i = 1; i <= q; i++)
        if (book[i])
            cout << ans[i] << "\n";
    return 0;
}