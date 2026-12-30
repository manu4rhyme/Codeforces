#include <stdio.h>

double pi[2010];

int main()
{
	int N,T,i;
	double P, ans;
	scanf("%d",&N);
	scanf("%lf",&P);
	scanf("%d",&T);

	//printf("%d\n",N);
	//printf("%d\n",T);
	//printf("%lf\n",P);

	ans = P;

	for(i = 0; i < N; ++i)
	{
		for(i = 1; i < T; ++i)
		{
			ans += (P*ans);
			printf("%lf\n", ans);
		}
	}
	
	printf("%lf\n", ans);

	return 0;
}