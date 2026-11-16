#include <iostream>
#include <algorithm>
using namespace std;

int dp[50005];

int main() 
{
    int C, H;
    cin >> C >> H;
    for (int i = 0; i < H; i++) 
    {
        int v;
        cin >> v;
        for (int j = C; j >= v; j--) 
        {
            dp[j] = max(dp[j], dp[j - v] + v);
        }
        if (dp[C] == C) 
        {
            break;
        }
    }

    cout << dp[C];
    return 0;
}
