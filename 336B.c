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
	int M,R;
	double ans,m,t;
	scanf("%d",&M);
	scanf("%d", &R);
	m = (double)M;
	ans = m-1 + (2/m);
	t = (m-1)/m;
	t *= pow(2,0.5);
	printf("%0.80lf\n", t);
	printf("%0.10lf\n", (ans+t)*R);
	return 0;
}