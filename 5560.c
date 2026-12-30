#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

char str[300010];

int main()
{
	int N,i,o,z;
	scanf("%d",&N);
	scanf("%s", str);
	o = z = i = 0;

	for(; i < N; ++i)
	{
		if(str[i] == '0') ++z;
		else ++o;
	}

	printf("%d\n", N-2*MIN(o,z));

	return 0;
}