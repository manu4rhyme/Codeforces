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

ll arr[40];
set<ll> sums1,sums2;

int main()
{
	fastScan;
	ll N,M,i,j,k;
	cin >> N >> M;
	
	for(i = 0; i < N; ++i)
	{
		cin >> arr[i];
		arr[i] %= M;
	}

	ll lim1 = N/2, lim2 = N-lim1, plim1 = (1 << lim1), plim2 = (1 << lim2);

	for(i = 0; i < plim1; ++i)
	{
		ll ts = 0, tmp = i, ind = 0;
		while(tmp)
		{
			if(tmp & 1)
				ts += arr[ind];

			tmp >>= 1;
			ind++;
		}
		sums1.insert(ts % M);
	}
	
	for(i = 0; i < plim2; ++i)
	{
		ll ts = 0, tmp = i, ind = lim1;
		while(tmp)
		{
			if(tmp & 1)
				ts += arr[ind];

			tmp >>= 1;
			ind++;
		}
		sums2.insert(ts % M);
	}

	ll ans = -1;

	for(auto it : sums1)
	{
		auto jt = sums2.lower_bound(M-it);
		if(jt == sums2.begin())
			ans = MAX(ans, 0);
		else
		{
			jt = prev(jt);
			ans = MAX(ans, it+(*jt));
		}
	}

	cout << ans;

	return 0;
}