#include<iostream> 
#include<cstdio>
#include<algorithm> 
using namespace std; 
int n, c, p[1005], v[1005]; 
int dp[1005][1005]; 
int main() 
{
    cin >> c >> n; 
    for(int i = 1;i <= n;i++) 
    { 
        cin >> p[i] >> v[i]; 
        
    } 
    for(int i = 1;i <= n;i++) 
    { 
        for(int j = 0;j <= c;j++) 
        {
            dp[i][j] = dp[i-1][j]; 
            if(j >= p[i]) 
            {
                dp[i][j] = max(dp[i][j], dp[i-1][j-p[i]] + v[i]); 
            }
        }
    }
    cout << dp[n][c]; return 0; 
}