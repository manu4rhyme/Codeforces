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

vector<pair<ll,ll>> dims;

bool poss(ll i, ll j, ll A, ll B)
{
	if(dims[i].first <= A && dims[i].second <= B)
	{
		ll tA = A-dims[i].first, tb = B-dims[i].second;
		if(dims[j].first <= tA && dims[j].second <= B)
			return true;
		if(dims[j].second <= tA && dims[j].first <= B)
			return true;
		if(dims[j].first <= A && dims[j].second <= tb)
			return true;
		if(dims[j].second <= A && dims[j].first <= tb)
			return true;
	}

	if(dims[i].first <= B && dims[i].second <= A)
	{
		ll tA = A-dims[i].second, tb = B-dims[i].first;
		if(dims[j].first <= tA && dims[j].second <= B)
			return true;
		if(dims[j].second <= tA && dims[j].first <= B)
			return true;
		if(dims[j].first <= A && dims[j].second <= tb)
			return true;
		if(dims[j].second <= A && dims[j].first <= tb)
			return true;
	}

	return false;
}

int main()
{
	fastScan;
	ll N,A,B,i;
	cin >> N >> A >> B;

	for(i = 0; i < N; ++i)
	{
		ll x,y;
		cin >> x >> y;
		dims.pb({x,y});
	}
	
	ll ans = 0;

	for(i = 0; i < N; ++i)
	{
		for(ll j = i+1; j < N; ++j)
		{
			if(poss(i,j,A,B))
			{
				ans = MAX(ans, dims[i].first*dims[i].second + dims[j].first*dims[j].second);
			}
		}
	}

	cout << ans;

	return 0;
}