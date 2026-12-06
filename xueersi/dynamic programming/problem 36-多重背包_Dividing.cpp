#include <iostream>
#include <cstring>
using namespace std;

int t, w[100];
bool dp[60005];

int main()
{
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        cout << "Collection #" << i << ':' << endl;
        int sum = 0, cnt = 0;
        memset(w, 0, sizeof(w));
        memset(dp, 0, sizeof(dp));
        for (int j = 1; j <= 6; j++)
        {
            int num, k = 1;
            cin >> num;
            sum += j * num;
            while (k <= num)
            {
                cnt++;
                w[cnt] = j * k;
                num -= k;
                k *= 2;
            }
            if (num)
            {
                cnt++;
                w[cnt] = j * num;
            }
        }
        if (sum & 1)
        {
            cout << "Can't be divided." << endl;
            continue;
        }
        dp[0] = 1;
        for (int j = 1; j <= cnt; j++)
        {
            for (int k = sum / 2; k >= w[j]; k--)
            {
                dp[k] |= dp[k - w[j]];
            }
        }
        if (dp[sum / 2])
        {
            cout << "Can be divided." << endl;
        }
        else
        {
            cout << "Can't be divided." << endl;
        }
    }
    return 0;
}