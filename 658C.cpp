#include <bits/stdc++.h>
using namespace std;
#define bitcount    __builtin_popcountll
#define tr(it,c)  for(auto it=(c).begin();it!=(c).end();it++)
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int main()
{
	int N,D,h,i,x;
	scanf("%d",&N);
	scanf("%d",&D);
	scanf("%d",&h);

	if(D > 2*h)
	{
		printf("-1\n");
		return 0;
	}

	if(D == 1 && h == 1 && N > 2)
	{
		printf("-1\n");
		return 0;
	}

	for(i = 1; i <= h; ++i)
	{
		printf("%d %d\n", i, i+1);
	}

	if(D == h)
	{
		++i;
		for( ; i <= N; ++i)
			printf("%d %d\n", 2,i);

		return 0;
	}

	i = h+2;
	printf("%d %d\n", 1, i);

	x = h+1;
	for(i = h+3; i <= N; ++i)
	{
		if(x == D)
			break;
		printf("%d %d\n", i-1, i);
		++x;
	}

	for(; i <= N; ++i)
		printf("%d %d\n", 1, i);

	return 0;
}