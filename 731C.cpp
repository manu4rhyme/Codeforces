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

bool vis[200010];
int colors[200010];
int colorcounts[200010];
vector<int> edges[200010];
set<int> colorsinccmp;
int maxcount, totcount;

int dfs(int n)
{
	vis[n] = true;
	++totcount;
	colorsinccmp.insert(colors[n]);
	++colorcounts[colors[n]];
	maxcount = MAX(maxcount,colorcounts[colors[n]]);
	for(int i = 0; i < edges[n].size(); ++i)
	{
		if(!vis[edges[n][i]])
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
	for(i = 1; i <= N; ++i)
		cin >> colors[i];

	for(i = 0; i < M; ++i)
	{
		cin >> x >> y;
		edges[x].pb(y);
		edges[y].pb(x);
	}
	int ans = 0;
	for(i = 1; i <= N; ++i)
	{
		if(!vis[i]) 
		{
			totcount = 0;
			maxcount = 0;
			dfs(i);
			//cout << totcount << " " << maxcount << endl;
			ans += (totcount-maxcount);
			for(auto it = colorsinccmp.begin(); it != colorsinccmp.end(); ++it)
				colorcounts[*it] = 0;
			colorsinccmp.clear();
		}
	}

	cout << ans;
	return 0;
}