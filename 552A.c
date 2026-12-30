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
	int N,x1,y1,x2,y2,i;
	long long int ans = 0;
	scanf("%d",&N);

	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x1);
		scanf("%d", &y1);
		scanf("%d", &x2);
		scanf("%d", &y2);

		ans = ans + (x2-x1+1)*(y2-y1+1);
	}

	printf("%I64d\n", ans);

	return 0;
}