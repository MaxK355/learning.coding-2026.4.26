#include <iostream>
using namespace std;
int n,a[100005];
int l[100005],r[100005],dp[100005],len;
int main()
{
    cin >> n;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++)
    {
        if(a[i] > dp[len])
        {
            len++;
            dp[len] = a[i];
            l[i] = len;
        }
        else
        {
            int p = lower_bound(dp+1,dp+len+1,a[i])-dp;
            dp[p] = a[i];
            l[i] = p;
        }
    }
    len = 0;
    memset(dp,0,sizeof(dp));
    for(int i = n;i >= 1;i--)
    {
        if(a[i] > dp[len])
        {
            len++;
            dp[len] = a[i];
            r[i] = len;
        }
        else
        {
            int p = lower_bound(dp+1,dp+len+1,a[i])-dp;
            dp[p] = a[i];
            r[i] = p;
        }
    }
    int ans = 0;
    for(int i = 1;i <= n;i++)
    {
        ans = max(ans,l[i]+r[i]-1);
    }
    cout << n-ans;
    return 0;
}