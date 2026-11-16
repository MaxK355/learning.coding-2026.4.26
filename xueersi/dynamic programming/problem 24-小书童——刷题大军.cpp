#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

int n, m, k, r,t[15], v[15],zy[15],ans;
int dp[155];
int main() 
{
	cin >> n >> m >> k >> r;
	for(int i = 1;i <= n;i++)
	{
	    cin >> t[i];
	}
	for(int i = 1;i <= m;i++)
	{
	    cin >> zy[i];
	}
	for(int i = 1;i <= m;i++)
	{
	    cin >> v[i];
	}
	for(int i = 1;i <= m;i++)
	{
	    for(int j = r;j >= zy[i];j--)
	    {
	       dp[j] = max(dp[j], dp[j-zy[i]] + v[i]);
	    }
	}
	for(int j = 1;j <= r;j++)
	{
	    if(dp[j] >= k)
	    {
	        r -= j;
	        break;
	    }
	}
	sort(t+1,t+n+1);
	for(int i = 1;i <= n;i++)
	{
	    if(r >= t[i])
	    {
	        ans++;
	        r -= t[i];
	    }
	}
	cout << ans;
    return 0;
}