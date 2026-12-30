#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

char str[110];
int arr[110];

int main()
{
	int i,N,num,j,k;
	scanf("%s", str);
	N = strlen(str);
	for(i = 0; str[i]; ++i)
		arr[i] = str[i]-'0';

	for(i = 0; i < N; ++i)
	{
		for(j = i+1; j < N; ++j)
		{
			for(k = j+1; k < N; ++k)
			{
				num = arr[i]*100 + arr[j]*10 + arr[k];
				if(num % 8)
					continue;
				else
				{
					printf("YES\n");
					printf("%d\n", num);
					return 0;
				}
			}
		}
	}


	for(i = 0; i < N; ++i)
	{
		for(j = i+1; j < N; ++j)
		{
			num = arr[i]*10 + arr[j];
			if(num % 8)
				continue;
			else
			{
				printf("YES\n");
				printf("%d\n", num);
				return 0;
			}
		}
	}

	for(i = 0; i < N; ++i)
	{
		num = arr[i];
		if(num % 8)
			continue;
		else
		{
			printf("YES\n");
			printf("%d\n", num);
			return 0;
		}
	}

	printf("NO\n");
	return 0;
}