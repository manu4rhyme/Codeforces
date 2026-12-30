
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
#define LN 20
using namespace std;
	
struct edge
{
	int d;
	long long int w;
};

vector <edge> adj[200010];
int depth[200010], pa[20][200010];
bool visited[200010];
map< int, map < int, long long int> > h;
pair<int, int> chutiya[200010];
int jump[2000010];
int parent[200010];

int LCA(int u, int v) 
{
	if(depth[u] < depth[v]) swap(u,v);
	int diff = depth[u] - depth[v];
	for(int i=0; i<LN; i++) if( (diff>>i)&1 ) u = pa[i][u];
	if(u == v) return u;
	for(int i=LN-1; i>=0; i--) if(pa[i][u] != pa[i][v]) {
		u = pa[i][u];
		v = pa[i][v];
	}
	return pa[0][u];
}


void dfs(int cur, int prev, int _depth=0) 
{
	parent[cur] = prev;
	pa[0][cur] = prev;
	depth[cur] = _depth;
	for(int i=0; i<adj[cur].size(); i++)
		if(adj[cur][i].d != prev) 
			dfs(adj[cur][i].d, cur, _depth+1);
}

void dfs2(int last1, int cur)
{
	jump[cur] = last1;
	int i ;
	visited[cur] = true;
	for(i = 0; i < adj[cur].size(); ++i)
	{
		if(!visited[adj[cur][i].d])
		{
			if( h[ cur ][ adj[cur][i].d ] == 1 )
				dfs2(last1, adj[cur][i].d);
			else
				dfs2(cur,adj[cur][i].d);
		}
	}
}

int main() 
{
	int N,M,i,x,y,t=1,j;
	long long int w , c;
	int p ;
	scanf("%d ", &N);
	scanf("%d ", &M);
	edge tmp;
	for(i = 0; i < N-1; ++i)
	{
		scanf("%d", &x);
		scanf("%d", &y);
		scanf("%I64d", &w);
		--x;
		--y;
		tmp.d = y;
		tmp.w = w;
		adj[x].pb(tmp);
		tmp.d = x;
		adj[y].pb(tmp);
		h[x][y] = h[y][x] = w;
		chutiya[i] = mp(x,y);
	}

	dfs(0,-1);
	for(i=1; i<LN; i++)
		for(j=0; j<N; j++)
			if(pa[i-1][j] != -1)
				pa[i][j] = pa[i-1][pa[i-1][j]];

	dfs2(0, 0);

	while(M--)
	{
		scanf("%d", &t);
		if(t == 1)
		{
			int a , b ;
			scanf("%d", &a);
			scanf("%d", &b);
			--a;
			--b;
			scanf("%I64d", &y);
			int lca = LCA(a,b);
			//a = jump[a];
			//b = jump[b];

			while(1)
			{
				if(a == b) break;
				if( depth[a] < depth[lca] || depth[b] < depth[lca] )
					break;
				if(depth[a] >= depth[b] )
				{
					y = y / h[a][ parent[a] ];
					a = parent[a];
					a = jump[a];
				}
				else
				{
					y = y / h[b][ parent[b] ];
					b = parent[b];
					b = jump[b];
				}
			}
			cout << y << endl;
		}
		else
		{
			scanf("%d", &p);
			scanf("%I64d", &c);
			int pp = chutiya[p].first;
			int qq = chutiya[p].second;
			h[pp][qq] = c;
			h[qq][pp] = c;

		}
	}

}
