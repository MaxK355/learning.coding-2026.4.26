#include <iostream>
using namespace std;
long long n,a[5005],dp[5005],ans;
int main()
{
    cin >> n;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++)
    {
        dp[i] = a[i];
        for(int j = i - 1;j >= 1;j--)
        {
            if(a[i]>a[j])
            {
                dp[i] = max(dp[i],dp[j] + a[i]);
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