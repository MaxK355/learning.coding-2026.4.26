#include <iostream>
#include <algorithm>
using namespace std;

int S, fact_sum[1005];
int dp[1005][1005];

int main() {
    cin >> S;
    for (int i = 1; i <= S; i++) 
    {
        for (int j = i * 2; j <= S; j += i) 
        {
            fact_sum[j] += i;
        }
    }
    for (int i = 1; i <= S; i++) 
    {
        for (int j = 1; j <= S; j++) 
        {
            dp[i][j] = dp[i - 1][j];
            if (j >= i) 
            {
                dp[i][j] = max(dp[i][j], dp[i-1][j-i] + fact_sum[i]);
            }
        }
    }
    cout << dp[S][S] << endl;
    return 0;
}
