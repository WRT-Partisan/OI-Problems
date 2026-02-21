/*
 * @FilePath: \c++\P2151.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-03 15:49:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 45989, M = 125;
struct Mat
{
    int w[M][M], W;
    Mat(int x, int op = 0)
    {
        W = x;
        for (int i = 0; i <= W; i++)
            for (int j = 0; j <= W; j++)
                w[i][j] = (i == j) * op;
    }
    void set(int x, int op = 0)
    {
        W = x;
        for (int i = 0; i <= W; i++)
            for (int j = 0; j <= W; j++)
                w[i][j] = (i == j) * op;
    }
    Mat operator*(const Mat &a) const
    {
        Mat res(W, 0);
        for (int i = 0; i <= W; i++)
            for (int j = 0; j <= W; j++)
                for (int k = 0; k <= W; k++)
                    res.w[i][j] = (res.w[i][j] + this->w[i][k] * a.w[k][j]) % MOD;
        return res;
    }
    Mat qp(int k)
    {
        Mat res(W, 1), x = (*this);
        for (; k > 0; x = x * x, k >>= 1)
            if (k & 1)
                res = res * x;
        return res;
    }
} mat(1, 0);
int n, m, t, a, b, u, v, cnt, ans;
pair<int, int> e[125];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> t >> a >> b, e[++cnt] = {-1, a};
    for (int i = 1; i <= m; i++)
        cin >> u >> v, e[++cnt] = {u, v}, e[++cnt] = {v, u};
    mat.set(cnt);
    for (int i = 1; i <= cnt; i++)
        for (int j = 1; j <= cnt; j++)
            if (i != j && i != (j ^ 1) && e[i].second == e[j].first)
                mat.w[i][j] = 1;
    mat = mat.qp(t);
    for (int i = 1; i <= cnt; i++)
        if (e[i].second == b)
            ans += mat.w[1][i];
    cout << ans % MOD;
    return 0;
}