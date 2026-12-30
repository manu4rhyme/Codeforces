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
#include <climits>
#include <iostream>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int heights[100010];
int lmin[100010];
int rmin[100010];

int main()
{
	int N,i,max,t;
	scanf("%d",&N);
	
	for(i = 1; i <= N; ++i)
		scanf("%d", &heights[i]);

	heights[0] = 0;
	heights[N+1] = 0;
	lmin[0] = 0;
	lmin[N+1] = 0;
	rmin[0] = 0;
	rmin[N+1] = 0;

	for(i = 1; i <= N; ++i)
		lmin[i] = MIN(heights[i], lmin[i-1]+1);

	for(i = N; i > 0; --i)
		rmin[i] = MIN(heights[i], rmin[i+1]+1);

	max = -1;

	for(i = 1; i <= N; ++i)
	{
		t = MIN(lmin[i], MIN(rmin[i] ,heights[i]));
		if(t > max) max = t;
	}

	printf("%d\n", max);
	return 0;
}