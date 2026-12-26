#include <iostream>
#include <algorithm>
using namespace std;
int n,dp[200005],len;
struct node
{
    int w,h;
}a[200005];
bool cmp(node x,node y)
{
    if(x.w!=y.w)
    {
        return x.w<y.w;
    }
    return x.h>y.h;
}
int main()
{
    cin >> n;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i].w;
    }
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i].h;
    }
    sort(a+1,a+n+1,cmp);
    for(int i = 1;i <= n;i++)
    {
        if(a[i].h > dp[len])
        {
            len++;
            dp[len] = a[i].h;
        }
        else
        {
            int p = lower_bound(dp+1,dp+len+1,a[i].h)-dp;
            dp[p] = a[i].h;
        }
    }
    cout << len;
    return 0;
}