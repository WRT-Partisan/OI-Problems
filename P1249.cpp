/*
 * @FilePath: \c++\P1249.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-13 22:21:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, sum, ans[10005];
bool num[10005];
signed main()
{
    cin >> n;
    if (n <= 4)
        cout << n << "\n", cout << n, exit(0);
    for (int i = 2;; i++)
    {
        if (sum + i > n)
        {
            if (sum + i - n == 1)
            {
                num[2] = 0;
                num[i + 1] = 1;
                break;
            }
            sum += i;
            num[i] = 1;
            num[sum - n] = 0;
            break;
        }
        else if (sum + i == n)
        {
            num[i] = 1;
            break;
        }
        sum += i;
        num[i] = 1;
    }
    ans[0] = ans[1] = 1;
    for (int i = 2; i <= n + 1; i++)
    {
        if (num[i])
        {
            cout << i << " ";
            for (int j = 1; j <= ans[0]; j++)
                ans[j] *= i;
            ans[0] += 6;
            for (int j = 1; j <= ans[0]; j++)
                ans[j + 1] += ans[j] / 10, ans[j] %= 10;
            while (ans[ans[0]] == 0)
                ans[0]--;
        }
    }
    cout << "\n";
    for (int i = ans[0]; i > 0; i--)
        cout << ans[i];
    return 0;
}