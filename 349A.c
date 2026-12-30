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
	int N,i,cih25,cih50,cih100,x,f;
	scanf("%d",&N);
	
	f = 0;
	cih25=cih50=cih100 = 0;
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		if(f) continue;

		if(x == 25)
		{
			++cih25;
			continue;
		}
		if(x == 50)
		{
			if(cih25)
			{
				--cih25;
				++cih50;
			}
			else f = 1;
			continue;
		}
		if(x == 100)
		{
			if(cih50)
			{
				if(cih25)
				{
					++cih100;
					--cih25;
					--cih50;
				}
				else f = 1;
				continue;
			}
			if(cih25 >= 3)
			{
				cih25 -= 3;
				++cih100;
				continue;
			}
			f = 1;

			continue;
		}
	}

	if(f) printf("NO\n");
	else printf("YES\n");

	return 0;
}