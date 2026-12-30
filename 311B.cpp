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
long long int DP[100010][110];

int main()
{
	int N,M,P,i;
	scanf("%d",&N);
	scanf("%d",&M);
	scanf("%d",&P);

	distHill[0] = 0;	
	for(i = 1; i < N; ++i)
	{
		scanf("%d", &distHill[i]);
		distHill[i] += distHill[i-1];
	}

	for(i = 0; i < M; ++i)
	{
		scanf("%d", &cats[i].dist);
		cats[i].dist = distHill[cats[i].dist-1];
		scanf("%d", &cats[i].time);
	}

	sort(cats, cats+M);

	for(i = 1; i <= P; ++i)
		DP[1][j] = 0;

	
	return 0;
}