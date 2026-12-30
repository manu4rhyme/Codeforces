// Code by manu4rhyme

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

bool catp[100010];
vector<int> edges[100010];
bool visited[100010];

int ans,M;

void dfs(int vert, int cats)
{
	int i,f = 0;

	//printf("%d %d\n", vert, cats);
	if(catp[vert])
	{
		cats++;
		if(cats > M)
			return;
	}
	else
		cats = 0;

	for(i = 0; i < edges[vert].size(); ++i)
	{
		if(!visited[edges[vert][i]])
		{
			f = 1;
			visited[edges[vert][i]] = true;
			dfs(edges[vert][i], cats);
		}
	}

	if(!f)
		++ans;
}

int main()
{
	int N,i,x,y;
	scanf("%d",&N);
	scanf("%d",&M);

	for(i = 1; i <= N; ++i)
	{
		scanf("%d", &x);
		if(x) catp[i] = true;
		else catp[i] = false;
	}

	for(i = 1; i < N; ++i)
	{
		scanf("%d", &x);
		scanf("%d", &y);
		edges[x].push_back(y);
		edges[y].push_back(x);
	}

	visited[1] = true;
	dfs(1,0);

	printf("%d\n", ans);

	return 0;
}