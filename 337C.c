#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000009
#define INF 2000000000

long long int fastmodpow(long long int a, long long int b)
{
	if(b == 0 || a == 1) return 1;
	if(b & 1) return (a*fastmodpow(a,b-1)) % MOD;
	long long int c = fastmodpow(a,b/2);
	return (c*c) % MOD;
}
int main()
{
	long long int N,M,K;
	scanf("%I64d",&N);
	scanf("%I64d",&M);
	scanf("%I64d",&K);

	long long int wa = N - M, wad = N/K;

	if(wa >= wad)
	{
		printf("%I64d\n", M);
		return 0;
	}

	long long int ans = (long long int)wa*(K-1);
	long long int t = N-(K*wa);
	ans += t % K;
	//printf("%I64d\n", ans);
	long long int n = (t / K) + 1;
	long long int tans = fastmodpow(2,n);
	tans = (tans - 1 - n) % MOD;
	if(tans < 0) tans += MOD;
	tans = (tans*K) % MOD;
	tans = (2*tans) % MOD;

	printf("%I64d\n", (ans + tans) % MOD);
	return 0;
}