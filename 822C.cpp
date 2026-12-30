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

struct voucher
{
	ll l,r,cost;
}vouchs[300010];

vector<pair<ll,ll>> vouch[300010];

vector<ll> minlenind[300010];
vector<ll> minlenv[300010];

int main()
{
	fastScan;
	ll N,M,i,cost,maxlen = -1;
	cin >> N >> M;
	for(i = 0; i < N; ++i)	
	{
		cin >> vouchs[i].l >> vouchs[i].r >> vouchs[i].cost;
		vouch[vouchs[i].r-vouchs[i].l+1].pb(mp(vouchs[i].l,i));
		maxlen = MAX(maxlen,vouchs[i].r-vouchs[i].l+1);
	}

	for(i = 0; i <= maxlen; ++i)
	{
		if(vouch[i].empty())
			continue;

		sort(vouch[i].begin(), vouch[i].end());
		for(ll j = 0; j < vouch[i].size(); ++j)
		{
			minlenind[i].pb(vouch[i][j].first);
			minlenv[i].pb(BINF);
		}

		for(ll j = vouch[i].size()-1; j >= 0; --j)
		{
			minlenv[i][j] = vouchs[vouch[i][j].second].cost;
			if(j <  vouch[i].size()-1)
				minlenv[i][j] = MIN(minlenv[i][j],minlenv[i][j+1]);
		}
	}

	ll ans = BINF;

	for(i = 0; i < N; ++i)
	{
		ll tans = vouchs[i].cost;
		ll l2 = M-(vouchs[i].r-vouchs[i].l+1);

		if(l2 < 1)
			continue;
		
		if(minlenind[l2].empty())
			continue;

		ll ind = upper_bound(minlenind[l2].begin(), minlenind[l2].end(), vouchs[i].r)-minlenind[l2].begin();
		if(ind == minlenind[l2].size())
			continue;

		tans += minlenv[l2][ind];
		ans = MIN(ans,tans);
	}

	if(ans == BINF)
		cout << -1;
	else
		cout << ans;

	return 0;
}