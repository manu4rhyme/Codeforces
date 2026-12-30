#include <bits/stdc++.h>
using namespace std;
#define fastScan ios_base::sync_with_stdio(0); cin.tie(NULL);
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL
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

set<int> caps;
vector<int> edges[1010];
bool visited[1010];
bool containsCap;
int size;

void dfs(int n)
{
	visited[n] = true;
	++size;

	if(caps.find(n) != caps.end())
		containsCap = true;

	for(int i = 0; i < edges[n].size(); ++i)
	{
		if(!visited[edges[n][i]])
		{
			dfs(edges[n][i]);
		}
	}
}

int main()
{
	fastScan;
	int N,M,K,i,x,y;
	cin >> N >> M >> K;

	for(i = 0; i < K; ++i)
	{
		cin >> x;
		--x;
		caps.insert(x);
	}

	for(i = 0; i < M; ++i)
	{
		cin >> x >> y;
		--x;--y;
		edges[x].pb(y);
		edges[y].pb(x);
	}

	ll ans = 0, free = 0, maxx = -1;

	for(i = 0; i < N; ++i)
	{
		if(!visited[i])
		{
			size = 0;
			containsCap = false;
			dfs(i);
			if(containsCap)
			{
				ans += (size*(size-1))/2;
				maxx = MAX(maxx, size);
			}
			else
			{
				free += size;
			}
		}
	}

	for(i = 0; i < free; ++i)
	{
		ans += maxx;
		++maxx;
	}

	cout << ans-M;

	return 0;
}