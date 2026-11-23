#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int dp[20005];
int n, v,val[35];
int main() 
{
	cin >> v >> n;
	for(int i = 1;i <= n;i++)
	{
	    cin >> val[i];
	}
	dp[0] =1;
	for(int i = 1;i <= n;i++)
	{
	    for(int j = v;j >= val[i];j--)
	    {   
	        dp[j] = dp[j] || dp[j-val[i]];
	    }
	}
	for(int i = v;i >= 0;i--)
	{
	    if(dp[i])
	    {
	        cout << v - i;
	        break;
	    }
	}
    return 0;
}