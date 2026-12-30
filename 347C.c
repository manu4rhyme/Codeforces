#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

int arr[200];

int main()
{
	int N,i;
	scanf("%d",&N);

	for(i = 0; i < N; ++i)
		scanf("%d", &arr[i]);

	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < N; ++j)
		{
			if(i == j) continue;
			z = ABS(arr[i] - arr[j]);
			for(k = 0; k < N; ++k)
				if(arr[k])
		}
	}

	return 0;
}