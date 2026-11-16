#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

int T, m, t[1005], val[1005];
int dp[105][1005];
int main() 
{
	cin >> T >> m;
	for(int i = 1;i <= m;i++)
	{
	    cin >> t[i] >> val[i];
	}
	for(int i = 1;i <= m;i++)
	{
	    for(int j = 1;j <= T;j++)
	    {
	        dp[i][j] = dp[i-1][j];
	        if(j >= t[i])
	        {
	            dp[i][j] = max(dp[i][j], dp[i-1][j-t[i]] + val[i]);
	        }
	    }
	}
	cout << dp[m][T];
    return 0;
}