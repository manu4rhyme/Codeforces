#include <bits/stdc++.h>
#include <ext/pb_ds/tree_policy.hpp>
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
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

vector<int> edges[200010];
int depth[200010];
int parents[200010];
bool visited[200010];
int mdepths[200010];
int ans;

void dfsdp(int n, int last, int dp)
{
	parents[n] = last;
	depth[n] = dp;
	visited[n] = true;

	for(auto it : edges[n])
	{
		if(!visited[it])
			dfsdp(it,n,dp+1);
	}
}

void mdepth(int n, int p)
{
	for(auto it : edges[n])
	{
		if(it != p)
		{
			mdepth(it,n);
			mdepths[n] = MAX(mdepths[n], mdepths[it]+1);
		}
	}
}

void final(int n, int d)
{
	if(d >= depth[n])
		return;

	ans = MAX(ans, depth[n]+mdepths[n]);

	final(parents[n],d+1);
}

int main()
{
	fastScan;
	int N,x,i,a,b;
	cin >> N >> x;
	for(i = 1; i < N; ++i)
	{
		cin >> a >> b;
		edges[a].pb(b);
		edges[b].pb(a);
	}

	ans = -1;
	dfsdp(1,-1,0);
	mdepth(1,-1);

	int d = 0;
	while(d < depth[x])
	{
		ans = MAX(ans, depth[x]+mdepths[x]);
		x = parents[x];
		d++;
	}

	cout << 2*ans << endl;

	return 0;
}