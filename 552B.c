#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

long long int diglims[11] = {0,9,99,999,9999,99999,999999,9999999,99999999,999999999, 9999999999};

int main()
{
	int N,i;
	long long int ans = 0;
	scanf("%d",&N);
	
	for(i = 1; i < 11; ++i)
	{
		if(N > diglims[i]) ans = ans + ((diglims[i]-diglims[i-1])*i);
		else
		{
		 	ans = ans + (N-diglims[i-1])*i;
		 	break;
		}

		//printf("%I64d\n", ans);
	}

	printf("%I64d\n", ans);

	return 0;
}