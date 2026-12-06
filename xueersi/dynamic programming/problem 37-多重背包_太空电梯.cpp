#include <iostream>
#include <algorithm>
using namespace std;

int n, cnt;

struct node
{
    int h, a;
} fk[4005];

bool dp[40005];

bool cmp(node x, node y)
{
    return x.a < y.a;
}

int main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        int hi, ai, ci;
        cin >> hi >> ai >> ci;
        while (ci--)
        {
            cnt++;
            fk[cnt].a = ai;
            fk[cnt].h = hi;
        }
    }
    dp[0] = 1;
    sort(fk + 1, fk + cnt + 1, cmp);
    for (int i = 1; i <= cnt; i++)
    {
        for (int j = fk[i].a; j >= fk[i].h; j--)
        {
            dp[j] |= dp[j - fk[i].h];
        }
    }
    for (int j = 40000; j >= 0; j--)
    {
        if (dp[j])
        {
            cout << j;
            return 0;
        }
    }
    return 0;
}