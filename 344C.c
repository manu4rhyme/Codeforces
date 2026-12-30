#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

inline long long int rec(long long int a, long long int b, long long int csf)
{
	if(!b)
		return csf;

	if(a > b)
		rec(b, a % b, csf+(a/b));
	else
		rec(a, b % a, csf+(b/a));
}

int main()
{
	long long int a,b;
	scanf("%I64d",&a);
	scanf("%I64d",&b);

	printf("%I64d\n", rec(a,b,0));

	return 0;
}