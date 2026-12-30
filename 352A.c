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
	int N,i,c5,c0,x;
	
	scanf("%d", &N);
	c5 = c0 = 0;
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		if(x == 5)
			++c5;
		if(!x)
			++c0;
	}

	//printf("%d %d\n", c5,c0);

	if(!c0)
	{
		printf("-1\n");
		return 0;
	}
	
	x = c5/9;
	for(i = 0; i < x; ++i)
		printf("555555555");

	if(!x)
		printf("0\n");
	else
	{
		for(i = 0; i < c0; ++i)
			printf("0");
		printf("\n");
	}
	return 0;
}