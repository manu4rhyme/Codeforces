#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

int diffs[20];

int main()
{
	int l,r,x,i,tot,n,count,t,td,j,k,max,min;
	scanf("%d",&n);
	scanf("%d",&l);
	scanf("%d",&r);
	scanf("%d",&x);

	for(i = 0; i < n; ++i)
		scanf("%d", &diffs[i]);

	tot = (1<<n);
	count = 0;
	for(i = 0; i < tot; ++i)
	{
		j = i;
		t = 0;
		k = 0;
		td = 0;
		max = -1;
		min = 100000000;
		while(j)
		{
			if(j & 1)
			{
				td += diffs[k];
				if(diffs[k] < min)
					min = diffs[k];
				if(diffs[k] > max)
					max = diffs[k];
				++t;
			}
			++k;
			j >>= 1;
		}
		if(t > 1 && td >= l && td <= r && ((max-min) >= x))
			++count;
	}

	printf("%d\n", count);
	return 0;
}