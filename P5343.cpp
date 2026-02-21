/*
 * @FilePath: \c++\P5343.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-03 16:17:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7, M = 105;
struct Mat
{
    int w[M][M], W;
    Mat(int x, int op = 0)
    {
        W = x;
        for (int i = 1; i <= W; i++)
            for (int j = 1; j <= W; j++)
                w[i][j] = (i == j) * op;
    }
    void set(int x, int op = 0)
    {
        W = x;
        for (int i = 1; i <= W; i++)
            for (int j = 1; j <= W; j++)
                w[i][j] = (i == j) * op;
    }
    Mat operator*(const Mat &a) const
    {
        Mat res(W, 0);
        for (int i = 1; i <= W; i++)
            for (int j = 1; j <= W; j++)
                for (int k = 1; k <= W; k++)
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
} mat(100, 0);
int n, l, x;
map<int, int> mp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> l;
    while (l--)
        cin >> x, mp[x] |= 1;
    cin >> l;
    while (l--)
        cin >> x, mp[x] |= 2;
    for (auto i : mp)
        if (i.second == 3)
            mat.w[1][i.first] = 1;
    for (int i = 2; i <= 100; i++)
        mat.w[i][i - 1] = 1;
    cout << mat.qp(n).w[1][1];
    return 0;
}