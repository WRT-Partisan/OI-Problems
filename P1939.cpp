/*
 * @FilePath: \c++\P1939.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-03 15:14:49
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7, M = 5;
int t, n;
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
} mat(3, 0);
void init() { mat.w[1][1] = mat.w[1][3] = mat.w[2][1] = mat.w[3][2] = 1; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t, init();
    while (t--)
        cin >> n, cout << mat.qp(n - 1).w[1][1] << "\n";
    return 0;
}
/*
ax=1ax-1+0ax-2+1ax-3
ax-1=1ax-1+0ax-2+0ax-3
ax-2=0ax-1+1ax-2+0ax-3
*/