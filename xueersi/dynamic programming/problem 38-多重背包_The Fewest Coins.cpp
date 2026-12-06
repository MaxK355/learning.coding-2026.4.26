#include <cstdio>
#include <cstring>
#include <iostream>
#include <algorithm>
using namespace std;
typedef long long LL;

int n, t, v[105], vt[1505], wt[1505], cnt;
int f[20005], g[20005];

int main()
{
    cin >> n >> t;
    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
    }
    for (int i = 1; i <= n; i++)
    {
        int ci, k = 1;
        cin >> ci;
        while (k <= ci)
        {
            cnt++;
            vt[cnt] = k * v[i];
            wt[cnt] = k;
            k *= 2;
        }
        if (ci)
        {
            vt[cnt] = ci * v[i];
            wt[cnt] = ci;
        }
    }
    memset(f, 0x3f, sizeof(f));
    f[0] = 0;
    for (int i = 1; i <= cnt; i++)
    {
        for (int j = t + 120; j >= vt[i]; j--)
        {
            f[j] = min(f[j], f[j - vt[i]] + wt[i]);
        }
    }
    memset(g, 0x3f, sizeof(g));
    g[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = v[i]; j <= t + 120; j++)
        {
            g[j] = min(g[j], g[j - v[i]] + 1);
        }
    }
    int ans = 1e9;
    for (int i = t; i <= t + 120; i++)
    {
        ans = min(ans, f[i] + g[i - t]);
    }
    if (ans == 1e9)
    {
        cout << -1;
    }
    else
    {
        cout << ans;
    }
    return 0;
}