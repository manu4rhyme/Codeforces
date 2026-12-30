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

ll p[200010];
ll stsums[200010];
ll stsums2[200010];
vector<int> edges[200010];
bool visited[200010];
ll ans = -1e17;

void dfs3(int n)
{
	ll mx = stsums[n];
	visited[n] = true;
	for(int i = 0; i < edges[n].size(); ++i)
	{
		if(!visited[edges[n][i]])
		{
			dfs3(edges[n][i]);
			mx = MAX(mx, stsums2[edges[n][i]]);
		}
	}
	stsums2[n] = mx;
}

void dfs(int n)
{
	ll sm = p[n];
	visited[n] = true;
	for(int i = 0; i < edges[n].size(); ++i)
	{
		if(!visited[edges[n][i]])
		{
			dfs(edges[n][i]);
			sm += stsums[edges[n][i]];
		}
	}
	stsums[n] = sm;
}

void dfs2(int n)
{
	visited[n] = true;
	ll max1=-1e17,max2=-1e17;

	for(int i = 0; i < edges[n].size(); ++i)
	{
		if(!visited[edges[n][i]])
		{
			if(stsums2[edges[n][i]] > max1)
			{
				max2 = max1;
				max1 = stsums2[edges[n][i]];
			}
			else if(stsums2[edges[n][i]] > max2)
				max2 = stsums2[edges[n][i]];	
		}
	}

	//trace3(n,max1,max2);

	if(max1 > -1e17 && max2 > -1e17)
		ans = MAX(ans, max1+max2);

	for(int i = 0; i < edges[n].size(); ++i)
	{
		if(!visited[edges[n][i]])
			dfs2(edges[n][i]);
	}	
}


int main()
{
	fastScan;
	int N,i,x,y;
	cin >> N;
	for(i = 1; i <= N; ++i)
		cin >> p[i];

	for(i = 1; i < N; ++i)
	{
		cin >> x >> y;
		edges[x].pb(y);
		edges[y].pb(x);
	}

	dfs(1);
	for(i = 0; i <= N; ++i)
		visited[i] = false;
	dfs3(1);
	for(i = 0; i <= N; ++i)
		visited[i] = false;
	dfs2(1);

	/*for(i = 1; i <= N; ++i)
	{
		cout << "stsums[" << i << "] : " << stsums[i] << endl;
		cout << "stsums2[" << i << "] : " << stsums2[i] << endl;
	}*/

	if(ans == -1e17)
		cout << "Impossible";
	else
		cout << ans;

	return 0;
}