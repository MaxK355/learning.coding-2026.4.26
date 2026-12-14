#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
int n,W,w[105],v[105];
int dp[100005];
int main() 
{
	cin >> n >> W;
	for(int i = 1;i <= n;i++)
	{
	    cin >> w[i] >> v[i];
	}
	memset(dp,0x3f,sizeof(dp));
	dp[0] = 0;
	for(int i = 1;i <= n;i++)
	{
	    for(int j = 100000;j >= v[i];j--)
	    {
	        dp[j] = min(dp[j], dp[j-v[i]] + w[i]);
	    }
	}
	for(int j = 100000;j >= 0;j--)
	{
	    if(dp[j] <= W)
	    {
	        cout << j;
	        return 0;
	    }
	}
    return 0;
}