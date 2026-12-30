#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

char str1[100010];
char str2[100010];

int main()
{
	int i,c;
	scanf("%s",str1);
	scanf("%s",str2);

	c = 0;
	for(i = 0; str1[i]; ++i)
	{
		if(str1[i] != str2[i])
		{
			++c;
			if(c % 2)
				str1[i] = str2[i];
		}
	}

	if(c % 2)
		printf("impossible\n");
	else
		printf("%s\n", str1);
	
	return 0;
}