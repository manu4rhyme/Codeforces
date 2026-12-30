#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

int perm[100010];

int main()
{
	int N,i,ans,f;
	scanf("%d",&N);
	ans = 0;
	f = 0;

	for(i = 0; i < N; ++i)
	{
		scanf("%d", &perm[i]);
		if(perm[i] == i) ++ans;
		else f = 1;
	}

	//printf("%d\n", ans);

	for(i = 0; i < N; ++i)
	{
		if(perm[i] != i && perm[perm[i]] == i)
		{
			//printf("%d\n", i);
			printf("%d\n", ans+2);
			return 0;
		}
	}

	if(f) printf("%d\n", ans+1);
	else printf("%d\n", ans);

	return 0;
}