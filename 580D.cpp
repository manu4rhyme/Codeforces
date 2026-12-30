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

long long int sats[20];
vector<int> edges[20];
vector<int> verts;
vector<int> edgest[20];
set<int> vertsS;
stack<int> tS;
bool visited[20];
long long int maxS;
long long int dist[20];
long long int cost[20][20];

void dfs(int v)
{
	int i;
	visited[v] = true;
	for(i = 0; i < edgest[v].size(); ++i)
		if(!visited[edgest[v][i]])
			dfs(edgest[v][i]);
	
	tS.push(v);
}

long long int getmax(int perm)
{
	//printf("SEX\n");
	int i,j,s,u;
	long long int pr = 0, prt;
	verts.clear();
	vertsS.clear();
	for(i = 0; i < 20; ++i) edgest[i].clear();

	for(i = 0; perm; ++i)
	{
		if(perm & 1)
		{
		 	verts.push_back(i);
		 	vertsS.insert(i);
		 	pr += sats[i];
		} 
		perm >>= 1;
	}

	for(i = 0; i < verts.size(); ++i)
		for(j = 0; j < edges[verts[i]].size(); ++j)
			if(vertsS.find(edges[verts[i]][j]) != vertsS.end())
				edgest[verts[i]].push_back(edges[verts[i]][j]);


	while(tS.size())
		tS.pop();

	for(i = 0; i < 20; ++i)	
		visited[i] = false;

	for(i = 0; i < verts.size(); ++i)
		if(!visited[verts[i]]) dfs(i);

	//printf("SEX\n");
	stack<int> tss;
	for(i = 0; i < verts.size(); ++i)
	{
		prt = pr;
		tss = tS;
		s = verts[i];
		for(j = 0; j < 20; ++j)
			dist[j] = -2;
		dist[s] = 0;

		while(!tss.empty())
		{
			u = tss.top();
			tss.pop();

			if(dist[u] != -2)
			{
				for(j = 0; j < edgest[u].size(); ++j)
				{
					if(dist[edgest[u][j]] < dist[u] + cost[u][edgest[u][j]])
						dist[edgest[u][j]] = dist[u] + cost[u][edgest[u][j]] ;
				}
			}
		}

		//printf("%d\n", prt);
		for(j = 0; j < 20; ++j)
		{
			//printf("%d\n", dist[j]);
			if(dist[j] > 0)
				prt += dist[j];
		}

		if(prt > maxS) maxS = prt;
	}
}

int main()
{
	int n,m,k,i,tot,j,c,x,y;
	long long int z;
	scanf("%d",&n);
	scanf("%d",&m);
	scanf("%d",&k);
	tot = 1 << n;

	for(i = 0; i < n; ++i)
		scanf("%d", &sats[i]);

	for(i = 0; i < k; ++i)
	{
		scanf("%d", &x);
		scanf("%d", &y);
		scanf("%I64d", &z);
		--x;
		--y;
		edges[x].push_back(y);
		cost[x][y] = z;
	}

	for(i = 0; i < tot; ++i)
	{
		j = i;
		c = 0;
		while(j)
		{
			if(j & 1)
				++c;
			j >>= 1;
		}

		if(c != m) continue;

		getmax(i);
	}
	
	printf("%I64d\n", maxS);

	return 0;
}