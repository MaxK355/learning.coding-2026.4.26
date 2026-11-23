#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
int n, f, r[2005];
int mod = 1e8;
int dp[2005][1005];
int main()
{
	cin >> n >> f;
	for(int i = 1;i <= n;i++)
	{
	    cin >> r[i];
	    r[i] %= f;
	}
	dp[0][0] = 1;
	for(int i = 1;i <= n;i++)
	{
	    for(int j = 0;j <= f - 1;j++)
	    {
	        dp[i][j] = dp[i - 1][j];
	        dp[i][j] += dp[i - 1][(j - r[i]+f) % f];
	        dp[i][j] %= mod;
	    }
	}
	cout << dp[n][0] - 1;
	return 0;
}