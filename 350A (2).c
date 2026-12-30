#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

int main()
{
	int N,M,i,mi,ma,x,ans;
	scanf("%d",&N);
	scanf("%d",&M);

	mi = 200;
	ma = -200;
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		if(x > ma) ma = x;
		if(x < mi) mi = x;
	}

	ans = MAX(2*mi, ma);

	mi = 1;
	for(i = 0; i < M; ++i)
	{
		scanf("%d", &x);
		if(x <= ans)
			mi = 0;
	}

	if(mi)
		printf("%d\n", ans);
	else
		printf("-1\n");

	return 0;
}