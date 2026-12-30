#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

char str[100010];
int main()
{
	scanf("%s", str);

	int i, len = strlen(str);
	
	for(i = 1; i < len; ++i)
	{
		if(str[i] == 'B' && str[i-1] == 'A')
			break;
	}

	if(i == len)
	{
		printf("NO\n");
		return 0;
	}

	i += 2;
	int f = 0;
	for(; i < len; ++i)
	{
		if(str[i] == 'A' && str[i-1] == 'B')
		{
			f = 1;
			break;
		}
	}

	if(f)
	{
		printf("YES\n");
		return 0;
	}

	for(i = 1; str[i]; ++i)
	{
		if(str[i] == 'A' && str[i-1] == 'B')
			break;
	}

	if(i == len)
	{
		printf("NO\n");
		return 0;
	}

	i += 2;
	f = 0;
	for(; i < len; ++i)
	{
		if(str[i] == 'B' && str[i-1] == 'A')
		{
			f = 1;
			break;
		}
	}

	if(f)
	{
		printf("YES\n");
		return 0;
	}

	printf("NO\n");
	return 0;
}