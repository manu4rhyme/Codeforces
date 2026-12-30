#include <cstdio>
int main()
{
    long long int di=0,tdi,j=1,N,K,i,M,L=0,x;
    scanf("%I64d %I64d",&N, &K); scanf("%I64d", &L); M = N;
    for(i = 1; i < N; ++i)
    { 	scanf("%I64d", &x); tdi = (di + ((j-1)*L)) - (M-j-1)*j*x;
        if(tdi >= K)
        {   di += (j-1)*L; L = x; ++j;  }
        else
        {   printf("%I64d\n", i+1); --M;}
    }
    return 0;
}