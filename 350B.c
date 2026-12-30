#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

int paths[100010];
int types[100010];
int degrees[100010];
int hotels[100010];
int tanspath[100010];
int anspath[100010];

int main()
{
	int N,i,j,k,at;
	
	scanf("%d", &N);

	for(i = 1,j = 0; i <= N; ++i)
	{
		scanf("%d", &types[i]);
		if(types[i])
			hotels[j++] = i;
	}
	
	for(i = 1; i <= N; ++i)
	{
		scanf("%d", &paths[i]);
		if(paths[i])
			++degrees[paths[i]];
	}

	int ans = -1, tans;
	for(i = 0; i < j; ++i)
	{
		tans = 0;
		at = hotels[i];
		tanspath[tans++] = at;
		while(1)
		{
			at = paths[at];
			if(!at || degrees[at] > 1 || types[at])
				break;

			tanspath[tans++] = at;
			if(!at) break;
		}

		if(tans > ans)
		{
			for(k = 0; k < tans; ++k)
				anspath[k] = tanspath[k];
			ans = tans;
		}
	}

	printf("%d\n", ans);
	for(i = ans-1; i >= 0; --i)
		printf("%d ", anspath[i]);
	printf("\n");

	return 0;
}