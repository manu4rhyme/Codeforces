#include <stdio.h>

int poa[100010], aati[100010];
int main()
{
	int N,M,K,i,x,t;
	long long int c;
	scanf("%d",&N);
	scanf("%d",&M);
	scanf("%d",&K);

	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		poa[x] = i+1;
		aati[i+1] = x;
	}

	c = 0;
	while(M--)
	{
		scanf("%d", &x);
		c = c + (long long int)(((poa[x]-1)/ K)+1);

		if(poa[x] > 1)
		{
			t = poa[x];
			poa[aati[poa[x]-1]] = poa[x];
			--poa[x];
			aati[t] = aati[t-1];
			aati[t-1] = x;
		}
	}

	printf("%I64d \n", c);

	return 0;
}