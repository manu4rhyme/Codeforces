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
	int N,i,x,y,ts,bs,j;
	scanf("%d",&N);
	
	ts = bs = 0;
	j = 0;
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		scanf("%d", &y);

		ts += x;
		bs += y;
		if(x % 2 == 0 && y % 2 == 1)
			++j;
		else if(x % 2 == 1 && y % 2 == 0)
			++j;
	}

	if(ts % 2 && bs % 2)
	{
		if(j)
			printf("1\n");
		else
			printf("-1\n");
	}
	else if(ts % 2 == 0 && bs % 2 == 0)
		printf("0\n");
	else
		printf("-1\n");

	return 0;
}