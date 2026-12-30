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

bool connc[4001][4001];
vector< pair<int, int> > pairs;
int sums[4001];

int main()
{
	int N,M,i,j,a,b,min,tm;
	scanf("%d",&N);
	scanf("%d",&M);

	for(i = 0; i < M; ++i)
	{
		scanf("%d", &a);
		scanf("%d", &b);
		
		if(!connc[a][b])
		{
			pairs.push_back(mp(a,b));
			++sums[a];
			++sums[b];
			connc[a][b] = true;
			connc[b][a] = true;
		}
	}
	
	min = INT_MAX;
	for(i = 0; i < M; ++i)
	{
		a = pairs[i].first;
		b = pairs[i].second;
		if(sums[a] > 1 && sums[b] > 1)
		{
			tm = sums[a]+sums[b]-4;
			for(j = 1; j <= N; ++j)
			{
				if(j == a || j == b)
					continue;

				if(connc[a][j] && connc[b][j])
					if(min > tm+sums[j]-2)
						min = tm+sums[j]-2;
			}
		}
	}

	if(min == INT_MAX)
		printf("-1\n");
	else printf("%d\n", min);

	return 0;
}