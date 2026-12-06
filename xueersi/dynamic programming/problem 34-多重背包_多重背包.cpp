#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;

int n, vol, v[100005], w[100005], m[100005];
int dp[100005];

int main()
{
    int cnt;
    cin >> n >> vol;
    for (int i = 1; i <= n; i++)
    {
        int vi, wi, mi;
        cin >> vi >> wi >> mi;
        while (mi--)
        {
            cnt++;
            v[cnt] = vi;
            w[cnt] = wi;
        }
    }
    for (int i = 1; i <= cnt; i++)
    {
        for (int j = vol; j >= w[i]; j--)
        {
            dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
        }
    }
    cout << dp[vol];
    return 0;
}