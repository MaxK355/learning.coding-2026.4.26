#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

int v, n, c, k[10005], m[10005];
int dp[10005];
int main() 
{
	cin >> v >> n >> c;
	for(int i = 1;i <= n;i++)
	{
	    cin >> k[i] >> m[i];
	}
	for(int i = 1;i <= n;i++)
	{
	    for(int j = c;j >= m[i];j--)
	    {
	       dp[j] = dp[j];
	       dp[j] = max(dp[j], dp[j-m[i]] + k[i]);
	    }
	}
	for(int j = 1;j <= c;j++)
	{
	    if(dp[j] >= v)
	    {
	        cout << c-j << endl;
	        return 0;
	    }
	}
	cout << "Impossible" << endl;
    return 0;
}