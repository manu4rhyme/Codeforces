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
const ll MAXN = 5000010;

pair<ll,ll> divs[MAXN];
ll DP[MAXN];

ll fastmodpow(ll a, ll b)
{
	if(b == 0 || a == 1)
		return 1;

	ll c = fastmodpow(a,b>>1);
	c = (c*c) % MOD;
	if(b & 1)
		c = (c*a) % MOD;

	return c;
}

int main()
{
	fastScan;
	ll T,L,R,N,i,j,k;
	for(i = 0; i < MAXN; ++i)
		divs[i].first = -1;

	for(i = 2; i < MAXN; ++i)
	{
		for(j = 1, k = i; k < MAXN ; ++j, k+=i)
		{
			if(divs[k].first == -1)
			{
				divs[k].first = i;
				divs[k].second = j;
			}
		}
	}


	DP[1] = 0;

	for(i = 2; i < MAXN; ++i)
	{
		ll curC = ((i*(divs[i].first-1)) >> 1);
		DP[i] = (curC+DP[divs[i].second]) % MOD;
	}

	/*for(i = 1; i <= 100; ++i)
		trace2(i,DP[i]);*/

	cin >> T >> L >> R;
	
	ll ans = 0, tp = 1;

	for(i = L; i <= R; ++i)
	{
		ll tans = tp;
		tans = (tans*DP[i]) % MOD;
		ans = (ans + tans) % MOD;
		tp = (tp*T) % MOD;
	}

	cout << ans;

	return 0;
}