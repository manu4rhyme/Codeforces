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
	long long int W,M,x,p;
	scanf("%I64d",&W);
	scanf("%I64d",&M);

	p = 0;
	while(M)
	{
		x = M % W;
		M /= W;

		if(x == 0 || x == W-1 || (x == 1 && p != 1) || (x == W-2 && p == 1));
        else
        {
            printf("NO\n");;
            return 0;
        }
        if((x==W-2 || x==W-1) && (x!=0 || x!=1))
            p = 1;
        else
            p = 0;
	}

	printf("YES\n");

	return 0;
}