#include <stdio.h>

int main()
{
	int N,M,i;
	scanf("%d", &N);
	scanf("%d", &M);
	
	for(i = 1; ; ++i)
	{
		--N;
		if(i % M == 0) ++N;
		if(!N) break;
	}

	printf("%d\n", i);

	return 0;
}