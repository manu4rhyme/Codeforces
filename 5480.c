#include <stdio.h>
#include <string.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

char str[1010];

int main()
{
	int K,i,len,l,j;
	scanf("%s", str);
	scanf("%d", &K);
	len = strlen(str);

	if(len % K)
	{
		printf("NO\n");
		return 0;
	}

	l = len/K;

	for(i = 0; str[i]; i += l)
	{
		for(j = 0; ; ++j)
		{
			if(j > (l-1-j))
				break;
			if(str[i+j] != str[i+l-1-j])
			{
				printf("NO\n");
				return 0;
			}
		}
	}

	printf("YES\n");
	return 0;
}