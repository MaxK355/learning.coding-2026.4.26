#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
int n,l[45],s,ans = -1;
bool dp[805][805];

int cal(int a,int b,int c)
{
    double p = (a+b+c)/2.0;
    double s = sqrt(p*(p-a)*(p-b)*(p-c));
    return s*100;
}

bool check(int x,int y,int z)
{
    return x+y>z && x+z>y && y+z>x;
}

int main() 
{
	cin >> n;
	for(int i = 1;i <= n;i++)
	{
	    cin >> l[i];
	    s+=l[i];
	}
	dp[0][0] = 1;
	for(int i = 1;i <= n;i++)
	{
	    for(int j = s/2;j >= 0;j--)
	    {
	        for(int k = s/2;k >= 0;k--)
	        {
	            if(j >= l[i])
	            {
	                dp[j][k] |= dp[j-l[i]][k];
	            }
	            if(k >= l[i])
	            {
	                dp[j][k] |= dp[j][k-l[i]];
	            }
	        }
	    }
	}
	for(int j = s/2;j >= 0;j--)
	{
	    for(int k = s/2;k >= 0;k--)
	    {
	        if(dp[j][k] && check(j,k,s-j-k))
	        {
	            ans = max(ans,cal(j,k,s-j-k));
	        }
	    }
	}
	cout << ans;
    return 0;
}