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

vector<ll> edges[200010];
vector<ll> facts[200010];

ll factcnts[200010];
ll arr[200010];
ll ans[200010];

void dfs(ll n, ll p, ll tgcd, ll mgcd, ll mn, ll cdept)
{
	if(arr[n] < mn)
	{
		mgcd = tgcd;
		mn = arr[n];
	}
	else
		mgcd = __gcd(mgcd,arr[n]);

	if(n == 1)
		mgcd = 0;
	
	tgcd = __gcd(tgcd,arr[n]);

	//upd
	for(auto it : facts[arr[n]])
		factcnts[it]++;

	ans[n] = mgcd;

	if(mgcd < mn)
	{
		ll tmp = mn, tans = 1;
		ll i = upper_bound(facts[mn].begin(), facts[mn].end(), mgcd)-facts[mn].begin();
		for(; i < facts[mn].size(); ++i)
		{
			if(factcnts[facts[mn][i]] >= cdept-1)
				tans = facts[mn][i];
		}
		ans[n] = MAX(ans[n],tans);
	}

	for(auto it : edges[n])
	{
		if(it != p)
			dfs(it,n,tgcd,mgcd,mn,cdept+1);
	}

	//unupd
	for(auto it : facts[arr[n]])
		factcnts[it]--;
}	

int main()
{
	fastScan;
	ll N,i,j,k;

	for(i = 1; i < 200010; ++i)
	{
		for(j = i; j < 200010; j += i)
		{
			//trace2(i,j)
			facts[j].pb(i);
		}
	}

	ll mx = -1;
	for(i = 1; i < 200010; ++i)
	{
		//trace2(i,facts[i].size())
		mx = MAX(mx,facts[i].size());
	}

	//trace(mx)

	cin >> N;	
	
	for(i = 1; i <= N; ++i)
		cin >> arr[i];

	for(i = 1; i < N; ++i)
	{
		ll x,y;
		cin >> x >> y;
		edges[x].pb(y);
		edges[y].pb(x);
	}

	ll tgcd = arr[1];
	ll mgcd = 0;
	ll mn = arr[1];

	dfs(1,1,tgcd,mgcd,mn,1);

	for(i = 1; i <= N; ++i)
		cout << ans[i] << " ";

	return 0;
}