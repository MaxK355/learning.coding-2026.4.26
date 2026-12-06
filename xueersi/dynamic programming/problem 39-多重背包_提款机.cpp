#include <iostream>
#include <cstring>
using namespace std;

int x, cnt, t;
int v[100005];
bool dp[100005];

void solve(int cash, int n)
{
    cnt = 0;
    memset(dp, 0, sizeof(dp));
    for (int i = 1; i <= n; i++)
    {
        int vi, mi;
        cin >> mi >> vi;
        mi = min(mi, cash / vi);
        while (mi--)
        {
            cnt++;
            v[cnt] = vi;
        }
    }
    dp[0] = 1;
    for (int i = 1; i <= cnt; i++)
    {
        for (int j = cash; j >= v[i]; j--)
        {
            dp[j] |= dp[j - v[i]];
        }
    }
    for (int j = cash; j >= 0; j--)
    {
        if (dp[j])
        {
            cout << j << endl;
            return;
        }
    }
    return;
}

int main()
{
    int c;
    cin >> t;
    while (t--)
    {
        cin >> c >> x;
        solve(c, x);
    }
    return 0;
}