/*
 * @FilePath: \c++\P11230.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-10 09:05:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t,n,k,q,l,u,v,dp[105][200005];
vector <int> s[100005];
signed main()
{
    scanf("%lld",&t);
    while (t--)
    {
        memset(dp,-1,sizeof(dp));
        scanf("%lld%lld%lld",&n,&k,&q);
        for (int i=1;i<=n;i++)
        {
            s[i].clear();
            scanf("%lld",&l);
            while (l--)
            {
                scanf("%lld",&u);
                s[i].push_back(u);
                if (u==1) dp[0][1]=0;
            }
        }
        for (int r=1;r<=100;r++)
        {
            for (int i=1;i<=n;i++)
            {
                int sy=0;
                for (auto &p:s[i])
                {
                    if (sy>0)
                    {
                        if (dp[r][p]==-1 || dp[r][p]==i) dp[r][p]=i;
                        else if (dp[r][p]>0) dp[r][p]=0;
                        sy--;
                    }
                    if (dp[r-1][p]>=0 && i!=dp[r-1][p]) sy=k-1;
                }
            }
        }
        while (q--)
        {
            scanf("%lld%lld",&u,&v);
            if (dp[u][v]==-1) printf("0\n");
            else printf("1\n");
        }
    }
    return 0;
}