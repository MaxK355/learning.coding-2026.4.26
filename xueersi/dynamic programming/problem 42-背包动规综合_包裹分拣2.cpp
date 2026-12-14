#include<iostream>
using namespace std;
int n,t,w[65],v[65];
int dp[1205][1205];
int main()
{
    cin >> n >> t;
    for(int i = 1;i <= n;i++)
    {
        cin >> w[i] >> v[i];
    }
    for(int i = 1;i <= n;i++)
    {
        for(int j = t;j >= 0;j--)
        {
            for(int k = t;k >= 0;k--)
            {
                if(j >= w[i])
                {
                    dp[j][k] = max(dp[j][k],dp[j-w[i]][k]+v[i]);
                }
                if(k >= w[i])
                {
                    dp[j][k] = max(dp[j][k],dp[j][k-w[i]]+v[i]);
                }
            }
        }
    }
    cout << dp[t][t];
    return 0;
}