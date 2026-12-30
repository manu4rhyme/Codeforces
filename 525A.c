#include <stdio.h>

char strs[30][50] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine", "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
char strs1[20][50] = {"zzz", "zzz", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety", "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};

int main()
{
	int n;
	
	scanf("%d", &n);

	if(n < 20) printf("%s\n", strs[n]);
	else
	{
		printf("%s", strs1[n/10]);
		if(n % 10)
			printf("-%s", strs[n % 10]);

		printf("\n");
	}

	return 0;
}