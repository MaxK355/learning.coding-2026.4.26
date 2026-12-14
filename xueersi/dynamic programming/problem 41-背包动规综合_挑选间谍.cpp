#include <iostream>
using namespace std;
int n,a[105],b[105],c[105],m,x;
int dp[1005][1005];
int main()
{
    cin >> n >> m >> x;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i] >> b[i] >> c[i];
    }
    for(int i = 1;i <= n;i++)
    {
        for(int j = m;j >= a[i];j--)
        {
            for(int k = x;k >= b[i];k--)
            {
                dp[j][k] = max(dp[j][k],dp[j-a[i]][k-b[i]] + c[i]);
            }
        }
    }
    cout << dp[m][x];
}