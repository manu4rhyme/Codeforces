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
	int n,m,x,at;
	scanf("%d",&n);
	scanf("%d",&m);
	at = 1;
	long long int ans = 0;
	while(m--)
	{
		scanf("%d", &x);
		if(x >= at) ans += (x-at);
		else ans += (n-at+x);

		at = x;
	}

	printf("%I64d\n", ans);

	return 0;
}