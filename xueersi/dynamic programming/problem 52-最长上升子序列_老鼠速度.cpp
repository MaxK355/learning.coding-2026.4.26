#include <iostream>
using namespace std;
int n,dp[200005],len;
struct node
{
    int w,s;
}a[200005];
bool cmp(node x,node y)
{
    if(x.w!=y.w)
    {
        return x.w<y.w;
    }
    return x.s>y.s;
}
int main()
{
    cin >> n;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i].w >> a[i].s;
        a[i].s = -a[i].s;
    }
    memset(dp,-0x3f,sizeof(dp));
    sort(a+1,a+n+1,cmp);
    for(int i = 1;i <= n;i++)
    {
        if(a[i].s > dp[len])
        {
            len++;
            dp[len] = a[i].s;
        }
        else
        {
            int p = lower_bound(dp+1,dp+len+1,a[i].s)-dp;
            dp[p] = a[i].s;
        }
    }
    cout << len;
    return 0;
}