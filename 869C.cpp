#include <bits/stdc++.h>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
#define fastScan ios_base::sync_with_stdio(0); cin.tie(NULL);
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 998244353LL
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

ll facts[5010];
ll C[5010][5010];
ll arr[4];

ll prec()
{
	ll i,j;
	C[0][0] = 1;

	for(i = 1; i < 5010; ++i)
	{
		C[i][0] = 1;
		for(j = 1; j <= i; ++j)
			C[i][j] = (C[i-1][j] + C[i-1][j-1]) % MOD;
	}

}

int main()
{
	fastScan;
	ll j,i;
	cin >> arr[0] >> arr[1] >> arr[2];
	arr[3] = arr[0];
	facts[0] = 1;

	for(i = 1; i < 5010; ++i)
		facts[i] = (facts[i-1]*i) % MOD;

	prec();

	ll ans = 1, val;

	for(j = 0; j < 3; ++j)
	{
		ll tans = 1;
		for(i = 1; i < 5010; ++i)
		{	
			if(i > arr[j] || i > arr[j+1])
				break;

			val = (C[arr[j]][i]*C[arr[j+1]][i]) % MOD;
			val = (val*facts[i]) % MOD;
			//trace3(j,i,val)

			tans = (tans + val) % MOD;
		}
		trace(tans)
		ans = (ans * tans) % MOD;
	}

	cout << ans;

	return 0;
}