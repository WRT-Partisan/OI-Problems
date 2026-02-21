/*
 * @FilePath: \c++\P3390.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-03 14:12:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int M = 105, MOD = 1e9 + 7;
struct Mat
{
    int w[M][M], W;
    // op = 0 构造全 0 阵
    // op = 1 构造单位阵
    Mat(int x, int op = 0) // 声明+初始化
    {
        W = x;
        for (int i = 1; i <= W; i++)
            for (int j = 1; j <= W; j++)
                w[i][j] = (i == j) * op;
    }
    void set(int x, int op = 0) // 初始化
    {
        W = x;
        for (int i = 1; i <= W; i++)
            for (int j = 1; j <= W; j++)
                w[i][j] = (i == j) * op;
    }
    Mat operator*(const Mat &a) const // 乘法
    {
        Mat res(W, 0);
        for (int i = 1; i <= W; i++)         // 行
            for (int j = 1; j <= W; j++)     // 列
                for (int k = 1; k <= W; k++) // idx
                    res.w[i][j] = (res.w[i][j] + this->w[i][k] * a.w[k][j]) % MOD;
        return res;
    }
    Mat qp(int k) // 快速幂
    {
        Mat res(W, 1), x = (*this);
        for (; k > 0; x = x * x, k >>= 1)
            if (k & 1)
                res = res * x;
        return res;
    }
    // 重载输入
    friend auto &operator>>(istream &is, Mat &A)
    {
        for (int i = 1; i <= A.W; i++)
            for (int j = 1; j <= A.W; j++)
                is >> A.w[i][j];
        return is;
    }
    // 重载输出
    friend auto &operator<<(ostream &os, const Mat &A)
    {
        for (int i = 1; i <= A.W; i++)
        {
            for (int j = 1; j <= A.W; j++)
                os << A.w[i][j] << " ";
            cout << "\n";
        }
        return os;
    }
} mat(0, 0);
int n, k;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k, mat.set(n, 0);
    cin >> mat, cout << mat.qp(k);
    return 0;
}