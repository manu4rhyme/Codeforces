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

struct cat
{
	int time;
	int dist;
}cats[100010];

bool comp(const cat &a, const cat &b)
{
	if(a.time == b.time)
		return a.dist < b.dist;
	return a.time < b.time;
}

int distHill[200010];
int pT[100010];
pair<long long int, long long int> DP[100010][110];
long long int diffs[100010];

int main()
{
	int N,M,P,i,j,k;
	scanf("%d",&N);
	scanf("%d",&M);
	scanf("%d",&P);

	distHill[0] = 0;	
	for(i = 1; i < N; ++i)
	{
		scanf("%d", &distHill[i]);
		distHill[i] += distHill[i-1];
	}

	for(i = 1; i <= M; ++i)
	{
		scanf("%d", &cats[i].dist);
		cats[i].dist = distHill[cats[i].dist-1];
		scanf("%d", &cats[i].time);
		cats[i].time = cats[i].time - cats[i].dist;
		if(cats[i].time < 0) cats[i].time = 0;
	}

	sort(cats+1, cats+M+1, comp);

	cats2[0].time=cats[1].time;
	int top=1;
	for(i = 2; i <= M; ++i)
		{
			if(cats[i].time==cats[i-1].time)
			{
				cats2[top-1].num++;
			}
			else
				cats2[top++].time=cats[i].time;
		}
		m=top;
	diffs[1] = 0;
	for(i = 2; i <= M; ++i)
	{
		diffs[i] = (long long int)(cats2[i].time-cats2[i-1].time)*(long long int)(i-1) + diffs[i-1];
		printf("%lld\n", diffs[i]);
	}


	for(i = 1; i <= M; ++i)
	{
		DP[i][1].first = diffs[i];
		printf("%d %d %d\n", i, 1, DP[i][1]);
	}
	
	for(i = 0; i <= N; ++i)
		for(i = 0; i <= P; ++i)
			DP[i][j].second = 1;

	for(i = 1; i <= M; ++i)
	{
		for(j = 2; j <= P; ++j)
		{
			DP[i][j].first = DP[i-1][j].first + (i-DP[i-1][j].second)*(cats[i].time-cats[i-1].time);
			DP[i][j].second = DP[i-1][j].second;
			for(k = DP[i-1][j].second; k < i; ++k)
			{
				if(DP[i][j].first > DP[k][j-1].first+(diffs[i]-diffs[k]))
				{
					DP[i][j].first = DP[k][j-1].first + (diffs[i]-diffs[k]);
					DP[i][j].second = k;
				}
				else
					break;
			}
			printf("%d %d %d \n", i,j,DP[i][j].first);
		}
	}

	printf("%lld\n", DP[M][P].first);
}