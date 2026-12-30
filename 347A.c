#include <cstdio>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <map>
#include <queue>
#include <stack>
#include <set>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int counts[3000] = {0};

int main()
{
	int N,i,max,min,x;
	scanf("%d",&N);
	
	max = -1;
	min = 2000;
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		++counts[1500+x];
		if(x > max) max = x;
		if(x < min) min = x;
	}

	/*for(i = 0; i < 3000; ++i)
		if(counts[i])
			printf("%d ", i-1500);
	printf("\n");*/

	printf("%d ", max);
	--counts[1500+max];
	--counts[1500+min];

	for(i = 0; i < 3000; ++i)
	{
		while(counts[i])
		{
			printf("%d ", i-1500);
			--counts[i];
		}
	}

	printf("%d\n", min);

	return 0;
}