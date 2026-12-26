#include <iostream>
using namespace std;
int n,a[5005],dp[5005],ans;
int main()
{
    cin >> n;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++)
    {
        dp[i] = 1;
        for(int j = i - 1;j >= 1;j--)
        {
            if(a[i]>=a[j])
            {
                dp[i] = max(dp[i],dp[j] + 1);
            }
        }
    }
    for(int i = 1;i <= n;i++)
    {
        ans = max(dp[i],ans);
    }
    cout << ans;
    return 0;
}