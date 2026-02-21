/*
 * @FilePath: \c++\P1306.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-03 15:58:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e8, M = 5;
int n, m;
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
} mat(2, 0);
void init() { mat.w[1][1] = mat.w[1][2] = mat.w[2][1] = 1; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m, init(), mat = mat.qp(__gcd(n, m) - 1), cout << mat.w[1][1];
    return 0;
}