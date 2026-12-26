#include <iostream>
using namespace std;
int n,a[100005],dp[100005],len;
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
        }
        else
        {
            int p = lower_bound(dp+1,dp+len+1,a[i])-dp;
            dp[p] = a[i];
        }
    }
    cout << n - len;
    return 0;
}