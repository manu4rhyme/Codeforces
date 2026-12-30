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

bool connc[501][501];
bool visited[501];
char ans[510];

vector<int> As;
vector<int> Bs;
vector<int> Cs;

void dfs(int n, int flag, int N)
{
	if(flag) Cs.pb(n);
	else As.pb(n);
	visited[n] = true;

	int i;
	for(i = 0; i < N; ++i)
	{
		if(i == n) continue;
		if(connc[n][i] && (!visited[i]))
			dfs(i,flag,N);
	}
}


int main()
{
	int N,M,i,j,x,y,ts;
	scanf("%d",&N);
	scanf("%d",&M);

	ans[N] = '\0';

	for(i = 0; i < M; ++i)
	{
		scanf("%d", &x);
		scanf("%d", &y);
		--x;--y;
		connc[x][y] = true;
		connc[y][x] = true;
	}

	for(i = 0; i < N; ++i)
	{
		ts = 0;
		for(j = 0; j < N; ++j)
		{
			if(i == j) continue;
			if(connc[i][j]) ++ts;
		}
		if(ts == N-1)
		{
			Bs.pb(i);
			ans[i] = 'b';
			visited[i] = true;
		}
	}

	for(i = 0; i < Bs.size(); ++i)
	{
		for(j = 0; j < N; ++j)
		{
			connc[Bs[i]][j] = false;
			connc[j][Bs[i]] = false;
		}
	}

	char c = 'a';
	for(i = 0; i < N; ++i)
	{
		if(!visited[i])
		{
			if(c == 'a')
			{
			 	dfs(i, 0, N);
			 	c = 'c';
			}
			else if(c == 'c')
			{
				dfs(i, 1, N);
				c = 'e';
			}
			else
			{
				printf("No\n");
				return 0;
			}
		}
	}

	for(i = 0; i < As.size(); ++i)
	{
		ans[As[i]] = 'a';
		for(j = i+1; j < As.size(); ++j)
		{
			if(!connc[As[i]][As[j]])
			{
				printf("No\n");
				return 0;
			}
		}
	}

	for(i = 0; i < Cs.size(); ++i)
	{
		ans[Cs[i]] = 'c';
		for(j = i+1; j < Cs.size(); ++j)
		{
			if(!connc[Cs[i]][Cs[j]])
			{
				printf("No\n");
				return 0;
			}
		}
	}

	printf("Yes\n");
	printf("%s\n", ans);

	return 0;
}