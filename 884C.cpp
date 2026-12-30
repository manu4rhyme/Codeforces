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

ll p[100010];
vector<ll> comps;
bool visited[100010];

ll sz;

ll dfs(ll n)
{
	visited[n] = true;
	sz++;
	if(!visited[p[n]])
		dfs(p[n]);
}

int main()
{
	fastScan;
	ll N,i,j,k;
	cin >> N;
	
	for(i = 1; i <= N; ++i)	
		cin >> p[i];
	
	for(i = 1; i <= N; ++i)
	{
		if(!visited[i])
		{
			sz = 0;
			dfs(i);
			comps.pb(sz);
		}
	}

	/*for(auto it : comps)
		trace(it);*/

	if(comps.size() == 1)
		cout << comps[0]*comps[0];
	else
	{
		sort(comps.begin(), comps.end());
		reverse(comps.begin(), comps.end());
		ll ans = comps[0]+comps[1];
		ans = ans*ans;
		for(i = 2; i < comps.size(); ++i)
			ans += comps[i]*comps[i];

		cout << ans;
	}
	return 0;
}