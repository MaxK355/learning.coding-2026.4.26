#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int a[105];
int n,m;
int dp[105][10005];
int main() 
{
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
    }
	dp[0][0] = 1;
	sort(a + 1,a+n+1);
	for(int i = 1;i <= n;i++)
	{
	    for(int j = 0;j <= m;j++)
	    {
	        dp[i][j] = dp[i-1][j];
	        if(a[i] <= j)
	        {
	            dp[i][j] = dp[i][j] + dp[i-1][j-a[i]];
	        }
	    }
	}
	cout << dp[n][m];
    return 0;
}