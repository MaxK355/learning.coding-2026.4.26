#include <iostream>
#include <algorithm>
using namespace std;
int n,a[1000005],dp[1000005],len;
string s;
int main()
{
    cin >> s;       
    n = s.size();
    for(int i = 0;i < n;i++)
    {
        a[i+1] = s[i] - 96;
    }
    for(int i = 1;i <= n;i++)
    {
        if(a[i] >= dp[len])
        {
            len++;
            dp[len] = a[i];
        }
        else
        {
            int p = upper_bound(dp+1,dp+len+1,a[i])-dp;
            dp[p] = a[i];
        }
    }
    cout << n - len;
    return 0;
}