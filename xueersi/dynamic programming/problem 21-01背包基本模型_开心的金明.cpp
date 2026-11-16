#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

int n, m, c[1005], imp[1005];
int dp[30][30005];
int main() 
{
	cin >> n >> m;
	for(int i = 1;i <= m;i++)
	{
	    cin >> c[i] >> imp[i];
	}
	for(int i = 1;i <= m;i++)
	{
	    for(int j = 1;j <= n;j++)
	    {
	        dp[i][j] = dp[i-1][j];
	        if(j >= c[i])
	        {
	            dp[i][j] = max(dp[i][j], dp[i-1][j-c[i]] + c[i] * imp[i]);
	        }
	    }
	}
	cout << dp[m][n];
    return 0;
}