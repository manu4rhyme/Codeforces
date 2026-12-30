#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
//#define MOD 109546051211LL
#define INF 2000000000

int main()
{
	int N,i;
	unsigned long long int ans = 1, fact = 1, MOD = 109546051211;
	scanf("%d",&N);

	for(i = 1; i <= N; ++i)
	{
		fact = (fact*i) % MOD;
		ans = (ans*fact) % MOD;
		if(ans < 0)
		{
			printf("%d\n", 1/0);
		}
		if(!ans)
		{
			//printf("%d\n", i);
			printf("%llu\n", ans);
			return 0;
		}
	}

	printf("%llu\n", ans);
	return 0;
}