#include <bits/stdc++.h>
using namespace std;
#define fastScan ios_base::sync_with_stdio(0); cin.tie(NULL);
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 1000000000000000000LL
#define BINF 100000000000000LL
#define trace(x)                 cerr << #x << ": " << x << endl;
#define trace1(x)                cerr << #x << ": " << x << endl;
#define trace2(x, y)             cerr << #x << ": " << x << " | " << #y << ": " << y << endl;
#define trace3(x, y, z)          cerr << #x << ": " << x << " | " << #y << ": " << y << " | " << #z << ": " << z << endl;
#define trace4(a, b, c, d)       cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << endl;
#define trace5(a, b, c, d, e)    cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << " | " << #e << ": " << e << endl;
#define trace6(a, b, c, d, e, f) cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << " | " << #e << ": " << e << " | " << #f << ": " << f << endl;
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

long long int edges[1010][1010];
bool visited[1010];
bool erased[1010][1010];
long long int dists[1010];
vector< pair<int,int> > path;
vector< pair<int,int> > fpath;
int qcsp;

void dfs(int n, int t, int N)
{
	if(n == t)
	{
		int c = 0;
		for(int i = 0; i < path.size(); ++i)
		{
			if(edges[path[i].first][path[i].second] == 0)
				++c;
		}
		if(c)
		{
		 	fpath = path;
		 	qcsp = c;
		}
		return;
	}

	for(int i = 0; i < N; ++i)
	{
		if(edges[n][i] != -1 && visited[i] == false)
		{
			visited[edges[n][i]] = true;
			path.pb(mp(n,i));
			dfs(i,t,N);
			path.pop_back();
			visited[edges[n][i]] = false;
		}
	}
}

long long int minDistance(int N, int s, int t)
{
	int i,j;
	for(i = 0; i <= N; ++i)
	{
		//visited[i] = false;
		dists[i] = INF;
	}

	dists[s] = 0;
	//visited[s] = true;
	
	for(i = 0; i < N-1; ++i)
	{
		long long int minD=INF,minV;
		for(j = 0; j < N; ++j)
		{
			if(dists[j] < minD)
			{
				minD = dists[j];
				minV = j;
			}
		}

		for(j = 0; j < N; ++j)
		{
			if(edges[minV][j] != -1)
			{
				dists[j] = MIN(dists[j], dists[minV]+edges[minV][j]);
			}
		}
	}

	return dists[t];
}

void printans(int N)
{
	cout << "YES" << endl;
	int i,j;
	for(i = 0; i < N; ++i)
	{
		for(j = i+1; j < N; ++j)
		{
			if(edges[i][j] == 0)
				edges[i][j] = BINF;

			cout << i << " " << j << " " << edges[i][j] << endl;
		}
	}
}

int main()
{
	fastScan;
	long long int N,M,L,S,T,i,u,v,w,j;
	cin >> N >> M >> L >> S >> T;

	for(i = 0; i <= N; ++i)
		for(j = 0; j <= N; ++j)
			edges[i][j] = -1;

	for(i = 0; i < M; ++i)
	{
		cin >> u >> v >> w;
		edges[u][v] = w;
		edges[v][u] = w;

		if(w == 0)
		{
			edges[u][v] = BINF;
			edges[v][u] = BINF;
		}
	}

	long long int minD = minDistance(N,S,T);
	if(minD == INF)
	{
		cout << "NO";
		return 0;
	}

	if(minD < L)
	{
		cout << "NO";
		return 0;
	}
	else if(minD == L)
	{
		printans(N);
	}
	else
	{
		for(i = 0; i < N; ++i)
		{
			for(j = 0; j < N; ++j)
			{
				if(edges[i][j] == BINF)
				{ 
					edges[i][j] = 1;
					erased[i][j] = true;
				}
			}
		}

		minD = minDistance(N,S,T);
		if(minD == L)
		{
			printans(N);
		}
		else if(minD > L)
		{
			cout << "NO";
			return 0;
		}
		else
		{
			for(i = 0; i < N; ++i)
				for(j = 0; j < N; ++j)
					if(erased[i][j]) edges[i][j] = 0;

			visited[S] = true;
			dfs(S,T,N);
			long long int tot = 0;
			for(i = 0; i < fpath.size(); ++i)
				tot += edges[fpath[i].first][fpath[i].second];
			long long int x = L-tot-qcsp+1;
			for(i = 0; i < fpath.size(); ++i)
				if(edges[fpath[i].first][fpath[i].second] == 0)
				{ 
					edges[fpath[i].first][fpath[i].second] = x;
					break;
				}

			for(; i < fpath.size(); ++i)
				edges[fpath[i].first][fpath[i].second] = 1;

			printans(N);
		}
	}
	return 0;
}