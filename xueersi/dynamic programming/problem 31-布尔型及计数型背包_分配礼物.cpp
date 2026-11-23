#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int n,sum;
int c[105];
bool dp[105][10005];
int main() 
{
	cin >> n;
	for(int i = 1;i <= n;i++)
	{
	    cin >> c[i];
	    sum += c[i];
	}
	dp[0][0] = 1;
	for(int i = 1;i <= n;i++)
	{
	    for(int j = 0;j <= sum/2;j++)
	    {
	        dp[i][j] = dp[i - 1][j];
	        if(j >= c[i])
	        {
	            dp[i][j] |= dp[i-1][j-c[i]];
	        }
	    }
	}
	for(int i = sum/2;i >= 0;i--)
	{
	    if(dp[n][i])
	    {
	        cout << abs(i-sum+i);
	        return 0;
	    }
	}
    return 0;
}