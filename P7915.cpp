/*
 * @FilePath: \c++\P7915.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-16 09:21:38
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-16 16:42:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int t, n, a[1000005], ans[1000005], l, r, lt, rt, dq[1000005];
vector<int> sum;
bool tp = 0;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        l = r = 0;
        sum.clear();
        scanf("%lld", &n);
        for (int i = 1; i <= n * 2; i++)
        {
            scanf("%lld", &a[i]);
            dq[r++] = a[i];
        }
        r--;
        bool temp = 1;
        for (int i = l + 1; i <= r; i++)
        {
            if (dq[i] == dq[l])
            {
                lt = rt = i;
                break;
            }
        }
        sum.push_back(dq[l]);
        dq[l++] = 0;
        ans[0] = 0;
        for (int i = 1; i < n; i++)
        {
            if (lt - 1 > l && dq[l] == dq[lt - 1])
            {
                sum.push_back(dq[l]);
                ans[i] = 0;
                dq[l++] = 0;
                lt--;
            }
            else if (rt + 1 <= r && dq[l] == dq[rt + 1])
            {
                sum.push_back(dq[l]);
                ans[i] = 0;
                dq[l++] = 0;
                rt++;
            }
            else if (lt - 1 >= l && dq[r] == dq[lt - 1])
            {
                sum.push_back(dq[r]);
                ans[i] = 1;
                dq[r--] = 0;
                lt--;
            }
            else if (rt + 1 < r && dq[r] == dq[rt + 1])
            {
                sum.push_back(dq[r]);
                ans[i] = 1;
                dq[r--] = 0;
                rt++;
            }
            else
            {
                temp = 0;
                break;
            }
        }
        if (temp == 1)
        {
            for (int i = n; i < n * 2; i++)
            {
                if (sum[n * 2 - i - 1] == dq[lt])
                {
                    ans[i] = 0;
                    dq[lt++] = 0;
                }
                else
                {
                    ans[i] = 1;
                    dq[rt--] = 0;
                }
            }
            for (int i = 0; i < n * 2; i++)
            {
                if (ans[i] == 0)
                    printf("L");
                else
                    printf("R");
            }
            printf("\n");
        }
        else
        {
            l = r = 0;
            sum.clear();
            for (int i = 1; i <= n * 2; i++)
                dq[r++] = a[i];
            r--;
            temp = 1;
            for (int i = l; i < r; i++)
            {
                if (dq[i] == dq[r])
                {
                    lt = rt = i;
                    break;
                }
            }
            sum.push_back(dq[r]);
            dq[r--] = 0;
            ans[0] = 1;
            for (int i = 1; i < n; i++)
            {
                if (lt - 1 > l && dq[l] == dq[lt - 1])
                {
                    sum.push_back(dq[l]);
                    ans[i] = 0;
                    dq[l++] = 0;
                    lt--;
                }
                else if (rt + 1 <= r && dq[l] == dq[rt + 1])
                {
                    sum.push_back(dq[l]);
                    ans[i] = 0;
                    dq[l++] = 0;
                    rt++;
                }
                else if (lt - 1 >= l && dq[r] == dq[lt - 1])
                {
                    sum.push_back(dq[r]);
                    ans[i] = 1;
                    dq[r--] = 0;
                    lt--;
                }
                else if ((rt + 1 < r && dq[r] == dq[rt + 1]))
                {
                    sum.push_back(dq[r]);
                    ans[i] = 1;
                    dq[r--] = 0;
                    rt++;
                }
                else
                {
                    temp = 0;
                    break;
                }
            }
            if (temp == 1)
            {
                for (int i = n; i < n * 2; i++)
                {
                    if (sum[n * 2 - i-1] == dq[lt])
                    {
                        ans[i] = 0;
                        dq[lt++] = 0;
                    }
                    else
                    {
                        ans[i] = 1;
                        dq[rt--] = 0;
                    }
                }
                for (int i = 0; i < n * 2; i++)
                {
                    if (ans[i] == 0)
                        printf("L");
                    else
                        printf("R");
                }
                printf("\n");
            }
            else
                printf("-1\n");
        }
    }

    return 0;
}