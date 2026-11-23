#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int n, begini, maxlv;
int c[55];
bool dp[55][1005];
int main() 
{
	cin >> n >> begini >> maxlv;
	for(int i = 1;i <= n;i++)
	{
	    cin >> c[i];
	}
	dp[0][begini] = 1;
	for(int i = 1;i <= n;i++)
	{
	    for(int j = 0;j <= maxlv;j++)
	    {
	        if(j-c[i] >= 0)
	        {
	            dp[i][j] |= dp[i-1][j-c[i]];
	        }
	        if(j+c[i] <= maxlv)
	        {
	            dp[i][j] |= dp[i-1][j+c[i]];
	        }
	    }
	}
	for(int i = maxlv;i >= 0;i--)
	{
	    if(dp[n][i])
	    {
	        cout << i;
	        return 0;
	    }
	}
	cout << -1;
    return 0;
}