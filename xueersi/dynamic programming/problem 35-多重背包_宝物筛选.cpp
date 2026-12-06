#include <iostream>
#include <cstdio>
#include <vector>
#include <algorithm>
using namespace std;

int n, vol;
vector<int> v(1), w(1);
int dp[100005];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int cnt = 0;
    cin >> n >> vol;
    for (int i = 1; i <= n; i++)
    {
        int vi, wi, mi;
        cin >> vi >> wi >> mi;
        mi = min(mi, vol / wi);
        cnt += mi;
        v.insert(v.end(), mi, vi);
        w.insert(w.end(), mi, wi);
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