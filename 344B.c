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
	int T,a,b,c;
	scanf("%d",&a);scanf("%d",&b);scanf("%d",&c);

	int x = (a+b-c)/2, y = (b+c-a)/2, z = (c+a-b)/2;

	if(x >= 0 && y >= 0 && z >= 0)
	{
		if((x+y == b) && (y+z == c) && (z+x == a))
			printf("%d %d %d\n", x,y,z);		
		else
			printf("Impossible\n");
	}
	else printf("Impossible\n");

	return 0;
}