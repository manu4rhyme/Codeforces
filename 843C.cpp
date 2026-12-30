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

ll parents[200010];
vector<ll> edges[200010];
ll degrees[200010];
set<pair<ll,ll>> degreeS;

void dfs(ll n, ll p)
{
	parents[n] = p;
	for(auto it : edges[n])
	{
		if(it != p)
			dfs(it,n);
	}
}
int main()
{
	fastScan;
	ll N,i;
	cin >> N;
	
	for(i = 1; i < N; ++i)
	{
		ll x,y;
		cin >> x >> y;
		edges[x].pb(y);
		edges[y].pb(x);
		degrees[x]++;
		degrees[y]++;
	}

	for(i = 2; i <= N; ++i)
		degreeS.insert({degrees[i],i});

	dfs(1,1);

	vector<pair<pair<ll,ll>,ll>> ans;

	while(1)
	{
		if(degrees[1] == N-1)
			break;

		pair<ll,ll> cur = *degreeS.begin();
		//trace4(cur.first, cur.second, parents[cur.second], degrees[1]);

		if(parents[cur.second] != 1)
		{
			ans.pb({{cur.second,parents[cur.second]},1});
			degrees[1]++;
			degreeS.erase({degrees[parents[cur.second]],parents[cur.second]});
			degrees[parents[cur.second]]--;
			degreeS.insert({degrees[parents[cur.second]],parents[cur.second]});
			degrees[cur.second] = 1;
		}
		assert(degrees[cur.second] == 1);

		degreeS.erase(cur);
	}

	cout << ans.size() << endl;
	for(auto it : ans)
		cout << it.first.first << " " << it.first.second << " " << it.second << endl;

	return 0;
}