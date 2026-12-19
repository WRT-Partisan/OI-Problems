/*
 * @FilePath: \c++\ABC484C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-14 19:40:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[200005], b[200005], ca[200005], cb[200005], ae, be;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], ca[a[i]]++;
    for (int i = 1; i <= n; i++)
        cin >> b[i], cb[b[i]]++;
    for (int i = 1; i <= n; i++)
        if (ca[i] != cb[i])
            cout << "No", exit(0);
    for (int i = 1; i <= n; i++)
    {
        if (a[i] != b[i])
        {
            int j = n, tmp1 = 0, tmp2 = 0;
            while (j > 0 && a[j] == b[j])
                j--;
            for (int k = i; k < j; k++)
            {
                if (a[k + 1] != b[k])
                {
                    tmp1 = 1;
                    break;
                }
            }
            for (int k = i; k < j; k++)
            {
                if (a[k] != b[k + 1])
                {
                    tmp2 = 1;
                    break;
                }
            }
            if (tmp1 == 0 || tmp2 == 0)
                cout << "Yes", exit(0);
            else
                cout << "No", exit(0);
        }
    }
    cout << "Yes";
    return 0;
}