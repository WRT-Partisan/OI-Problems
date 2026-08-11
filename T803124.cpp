/*
 * @FilePath: \c++\T803124.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-11 13:48:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, s, f, a, b, ta[105], tb[105], w[105], cnt;
struct Mat
{
    int w[105][105], W;
    void set(int x, int op = 0)
    {
        W = x;
        for (int i = 1; i <= W; i++)
            for (int j = 1; j <= W; j++)
                w[i][j] = (i == j) * op;
    }
    Mat operator*(const Mat &aa) const
    {
        Mat res;
        res.set(W, 0);
        for (int i = 1; i <= W; i++)
            for (int j = 1; j <= W; j++)
                for (int k = 1; k <= W; k++)
                    res.w[i][j] = (res.w[i][j] + this->w[i][k] * aa.w[k][j]) % MOD;
        return res;
    }
    Mat qp(int k)
    {
        Mat res, x = (*this);
        res.set(W, 1);
        for (; k; x = x * x, k >>= 1)
            if (k & 1)
                res = res * x;
        return res;
    }
} mat;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> s;
    for (int i = 1; i <= s; i++)
        cin >> a, ta[a]++;
    cin >> f;
    for (int i = 1; i <= f; i++)
        cin >> b, tb[b]++;
    for (int i = 1; i <= 100; i++)
        if (ta[i] && tb[i])
            w[++cnt] = i;
    mat.set(100, 0);
    for (int i = 1; i <= cnt; i++)
        mat.w[1][w[i]] = 1;
    for (int i = 2; i <= 100; i++)
        mat.w[i][i - 1] = 1;
    cout << mat.qp(n).w[1][1];
    return 0;
}