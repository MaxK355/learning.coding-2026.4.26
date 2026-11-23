#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int a1,a2,a3,a4,a5,a6;
int w[1005],cnt,ans;
bool dp[1005];
int main() 
{
	cin >> a1 >> a2 >> a3 >> a4 >> a5 >> a6;
	while(a1--)
	{
	    w[++cnt] = 1;
	}
	while(a2--)
	{
	    w[++cnt] = 2;
	}
	while(a3--)
	{
	    w[++cnt] = 3;
	}
	while(a4--)
	{
	    w[++cnt] = 5;
	}
	while(a5--)
	{
	    w[++cnt] = 10;
	}
	while(a6--)
	{
	    w[++cnt] = 20;
	}
	dp[0] = 1;
	for(int i = 1;i <= cnt;i++)
	{
	    for(int j = 1000;j >= w[i];j--)
	    {
	        dp[j] |= dp[j-w[i]];
	    }
	}
	for(int i = 1;i <= 1000;i++)
	{
	    if(dp[i])
	    {
	        ans++;
	    }
	}
	cout << ans;
    return 0;
}