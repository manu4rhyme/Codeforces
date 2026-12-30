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

vector<ll> edges[100010];
double ans;

void dfs(ll n, ll p, double psf, double lsf)
{
	if(edges[n].size() == 1 && edges[n][0] == p)
	{
		ans += psf*lsf;
		return;
	}

	if(n != 1)
		psf *= (1.0/(edges[n].size()-1));
	else
		psf *= (1.0/edges[n].size());
	
	for(auto it : edges[n])
	{
		if(it != p)
		{
			dfs(it,n,psf,lsf+1);
		}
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
	}

	dfs(1,-1,1,0);

	cout << fixed << setprecision(11) << ans;

	return 0;
}