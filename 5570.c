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
	int N,i,min1,min2,min3,max1,max2,max3,a1,a2,a3;
	scanf("%d",&N);
	scanf("%d",&min1);
	scanf("%d",&max1);
	scanf("%d",&min2);
	scanf("%d",&max2);
	scanf("%d",&min3);
	scanf("%d",&max3);

	a1 = min1;
	a2 = min2;
	a3 = min3;
	max1 -= min1;
	max2 -= min2;
	max3 -= min3;
	N -= (min1+min2+min3);

	if(max1 > N)
	{
		a1 += N;
		printf("%d %d %d\n", a1,a2,a3);
		return 0;
	}
	else
	{
	 	a1 += max1;
	 	printf("%d ", a1);
	 	N -= max1;
	}

	if(max2 > N)
	{
		a2 += N;
		printf("%d %d\n", a2,a3);
		return 0;
	}
	else
	{
		a2 += max2;
	 	printf("%d ", a2);
	 	N -= max2;
	}

	if(max3 > N)
	{
		a3 += N;
		printf("%d\n", a3);
		return 0;
	}
	else
	{
		a3 += max3;
	 	printf("%d\n", a3);
	 	N -= max1;
	}

	return 0;
}