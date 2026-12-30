#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

int mat[110][110];
int ans[110];

int main()
{
	int n,i,c,j,z;
	scanf("%d",&n);

	for(i = 0; i < n; ++i)
		for(j = 0; j < n; ++j)
			scanf("%d", &mat[i][j]);

	c = 0;
	z = 0;

	for(i = 0; i < n; ++i)
	{
		for(j = 0; j < n; ++j)
		{
			if(i == j) continue;
			if(mat[i][j] == 1 || mat[i][j] == 3)
				break;
		}

		if(j == n)
		{
			++c;
			ans[z++] = i+1;
		}
	}

	printf("%d\n", c);
	for(i = 0; i < c; ++i)
		printf("%d ", ans[i]);
	
	return 0;
}