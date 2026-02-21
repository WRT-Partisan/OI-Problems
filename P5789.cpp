/*
 * @FilePath: \c++\P5789.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-03 16:13:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 2017, M = 105;
struct Mat
{
    int w[M][M], W;
    Mat(int x, int op = 0)
    {
        W = x;
        for (int i = 0; i < W; i++)
            for (int j = 0; j < W; j++)
                w[i][j] = (i == j) * op;
    }
    void set(int x, int op = 0)
    {
        W = x;
        for (int i = 0; i < W; i++)
            for (int j = 0; j < W; j++)
                w[i][j] = (i == j) * op;
    }
    Mat operator*(const Mat &a) const
    {
        Mat res(W, 0);
        for (int i = 0; i < W; i++)
            for (int j = 0; j < W; j++)
                for (int k = 0; k < W; k++)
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
    friend auto &operator>>(istream &is, Mat &A)
    {
        for (int i = 0; i < A.W; i++)
            for (int j = 0; j < A.W; j++)
                is >> A.w[i][j];
        return is;
    }
    friend auto &operator<<(ostream &os, const Mat &A)
    {
        for (int i = 0; i < A.W; i++)
        {
            for (int j = 0; j < A.W; j++)
                os << A.w[i][j] << " ";
            cout << "\n";
        }
        return os;
    }
} mat(1, 0);
int n, m, u, v, t;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m, mat.set(n + 1, 1);
    for (int i = 0; i <= n; i++)
        mat.w[i][0] = 1;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mat.w[u][v] = mat.w[v][u] = 1;
    cin >> t;
    cout << mat.qp(t + 1).w[1][0];
    return 0;
}