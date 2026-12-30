#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

int arr[200000];
int tb[1024];
int buckets[1024];
int z;

int solve(int N, int j)
{
	if(N == 1) return tb[0];

	int i;
	for(; ; ++j)
	{
		if(j & 1)
		{
			for(i = 0; i < N; i += 2)
				tb[i>>1] = tb[i]^tb[i+1];
		}
		else
		{
			for(i = 0; i < N; i += 2)
				tb[i>>1] = tb[i]|tb[i+1];
		}

		N >>= 1;
		if(N == 1) break;
	}

	z = j+1;
	return tb[0];
}

int main()
{
	int N,M,bS,tot,bucks,i,j,k,p,b,bn,tz;
	scanf("%d",&N);
	scanf("%d",&M);
	bS = 1 << ((N+1)/2);
	tot = 1 << N;

	//printf("%d %d\n", tot, bS);
	j = 0;
	k = 0;
	for(i = 0; i < tot; ++i)
	{
		scanf("%d", &arr[i]);
		tb[j++] = arr[i];
		if(j == bS)
		{
			j = 0;
			buckets[k++] = solve(bS,0);
			//printf("%d\n", buckets[k-1]);
		}
	}
	bucks = k;
	tz = z;

	//printf("%d\n", bucks);
	while(M--)
	{
		scanf("%d", &p);
		scanf("%d", &b);
		--p;
		arr[p] = b;
		bn = p/bS;

		for(i = bn*bS, j = 0; j < bS; ++j)
			tb[j] = arr[i+j];

		buckets[bn] = solve(bS, 0);

		for(i = 0; i < bucks; ++i)
			tb[i] = buckets[i];

		printf("%d\n", solve(bucks, tz));
	}

	return 0;
}