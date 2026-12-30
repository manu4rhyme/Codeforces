#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

int counts[110];

int main()
{
	int N,i,x;
	scanf("%d",&N);
	
	for(i = 0; i < (2*N); ++i)
	{
		scanf("%d", &x);
		++counts[x];
	}

	for
	return 0;
}