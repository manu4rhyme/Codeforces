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

vector< pair<int,int> > edges[100010];
int childP[100010];
vector<int> ans;

int dfs1(int v, int p)
{
	int i,aa = 0;
	for(i = 0; i < edges[v].size(); ++i)
	{
		if(edges[v][i].first == p) continue;
		aa |= edges[v][i].second;
		aa |= dfs1(edges[v][i].first, v);
	}
	childP[v] = aa;
	return aa;
}

void dfs2(int v, int p)
{
	int i,c=1;
	for(i = 0; i < edges[v].size(); ++i)
	{
		if(edges[v][i].first == p) continue;
		if(edges[v][i].second || childP[edges[v][i].first])
		{
			c = 0;
			dfs2(edges[v][i].first, v);
		}
	}

	if(v && c)
	{
		ans.pb(v+1);
		return;
	}
}

int main()
{
	fastScan;
	int N,i,x,y,t;
	cin >> N;
	for(i = 1; i < N; ++i)
	{
		cin >> x >> y >> t;
		--x;--y;--t;
		edges[x].pb(mp(y,t));
		edges[y].pb(mp(x,t));
	}

	dfs1(0,0); dfs2(0,0);
	cout << ans.size() << endl;
	for(auto it : ans)
		cout << it << " ";

	return 0;
}