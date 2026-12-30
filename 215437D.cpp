#include <cstdio>
#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>

using namespace std;

typedef long long int ll;

ll pri[2000009]={0}, copri[2000009]={0}, dp[1000009]={0};

void sieve()
{
    ll i,j,k;
    pri[1]=1;
    for (i=2;i<1502;++i)
        for (j=i;j<2000005;j+=i)
            if (pri[j]==0)
                pri[j]=i;
    for (i=1500;i<2000005;++i)
        if (pri[i]==0)
            pri[i]=i;
    return;
}

ll phi (ll n)
{
    ll i,j,k=n;
    while (n>1)
    {
        k=(k/pri[n])*(pri[n]-1);
        j=pri[n];
        while (n%j==0)
            n/=j;
    }
    return k;
}

int main()
{
    ll i,j,k,l,m,n,t;
    sieve();
    copri[2]=1;
    for (i=3;i<2000005;++i)
        copri[i]=phi(i)+copri[i-1];
    dp[1]=1;
    for (i=2;i<1000009;++i)
        dp[i]=dp[i-1]+(2*(copri[2*i-1]-copri[i]))+(copri[2*i]-copri[2*i-1]);
    scanf ("%lld",&t);
    while (t--)
    {
        scanf ("%lld",&n);
        printf ("%lld\n",dp[n]);
    }
    return 0;
}