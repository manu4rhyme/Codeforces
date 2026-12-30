#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000


int grid[510][510];

int main()
{
	int N,M,Q,i,j,max,c;
	scanf("%d",&N);
	scanf("%d",&M);
	scanf("%d",&Q);

	for(i = 0; i < N; ++i)
		for(j = 0; j < M; ++j)
			scanf("%d", &grid[i][j]);
	
	while(Q--)
	{
		scanf("%d", &i);
		scanf("%d", &j);
		--i; --j;

		if(grid[i][j])
			grid[i][j] = 0;
		else 
			grid[i][j] = 1;

		/*for(i = 0; i < N; ++i)
		{
			for(j = 0; j < M; ++j)
				printf("%d ", grid[i][j]);

			printf("\n");
		}*/

		max = -1;
		//for(i = 0; i < N; ++i)
		//{
			c = grid[i][0];
			for(j = 1; j < M; ++j)
			{
				if(grid[i][j])
				{
					if(grid[i][j-1])
					{
					 	++c;
					 	if(c > max) max = c;
					}
					else
						c = 1;
				}
				else c = 0;
			}
			if(c > max) max = c;
		//}

		printf("%d\n", max);
	}

	return 0;
}