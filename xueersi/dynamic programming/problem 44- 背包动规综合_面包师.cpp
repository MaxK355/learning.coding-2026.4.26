#include<iostream>
#include<algorithm>
using namespace std;
int n,m,cnt,c0,d0,dp[1005],w[75],v[75],ans;
int main() 
{
	cin >> n >> m >> c0 >> d0;
	for(int i = 1;i <= m;i++)
	{
	    int a,b,c,d,k=1;
	    cin >> a >> b >> c >> d;
	    int t = a/b;
	    while(k <= t)
	    {
	        w[++cnt] = c*k;
	        v[cnt] = d*k;
	        t-=k;
	        k *= 2;
	    }
	    if(t)
	    {
	        w[++cnt]=c*t;
	        v[cnt] = d*t;
	    }
	}
	for(int i = 1;i <= cnt;i++)
	{
	    for(int j = n;j >= w[i];j--)
	    {
	        dp[j] = max(dp[j],dp[j-w[i]] + v[i]);
	    }
	}
	for(int j = 0;j <= n;j++)
	{
	    ans = max(ans,dp[j] + (n-j)/c0*d0);
	}
	cout << ans;
    return 0;
}