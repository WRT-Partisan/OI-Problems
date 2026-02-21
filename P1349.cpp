/*
 * @FilePath: \c++\P1349.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-03 14:56:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int M = 5;
int n, m, p, q, a1, a2;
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
                    res.w[i][j] = (res.w[i][j] + this->w[i][k] * a.w[k][j]) % m;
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
        for (int i = 1; i <= A.W; i++)
            for (int j = 1; j <= A.W; j++)
                is >> A.w[i][j];
        return is;
    }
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
} mat(2, 0), a0(2, 0);
void init()
{
    mat.w[1][1] = p % m, mat.w[1][2] = q % m, mat.w[2][1] = 1;
    a0.w[1][1] = a2 % m, a0.w[2][1] = a1 % m;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> p >> q >> a1 >> a2 >> n >> m;
    if (n == 1)
        cout << a1 % m, exit(0);
    if (n == 2)
        cout << a2 % m, exit(0);
    init(), mat = mat.qp(n - 2) * a0, cout << mat.w[1][1];
    return 0;
}