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

vector<ll> sqrs;
ll arr[200010];
vector<ll> costs;

int main()
{
	fastScan;
	ll N,i,j,k;

	for(i = 0; i < 100010; ++i)
		sqrs.pb(i*i);


	cin >> N;
	ll sqc = 0;
	for(i = 0; i < N; ++i)
	{
		cin >> arr[i];
		if(binary_search(sqrs.begin(), sqrs.end(), arr[i]))
			++sqc;
	}

	ll ans = 0;

	if(sqc < N/2)
	{
		for(i = 0; i < N; ++i)
		{
			if(binary_search(sqrs.begin(), sqrs.end(), arr[i]))
				continue;

			ll idx = lower_bound(sqrs.begin(), sqrs.end(), arr[i])-sqrs.begin();
			ll cst = sqrs[idx]-arr[i];
			if(idx)
				cst = MIN(cst, arr[i]-sqrs[idx-1]);

			costs.pb(cst);
		}
		sort(costs.begin(), costs.end());
		for(i = 0; i < N/2-sqc; ++i)
			ans += costs[i];
	}
	else if(sqc > N/2)
	{
		for(i = 0; i < N; ++i)
		{
			if(!binary_search(sqrs.begin(), sqrs.end(), arr[i]))
				continue;

			if(arr[i])
				costs.pb(1);
			else
				costs.pb(2);

		}
		sort(costs.begin(), costs.end());
		for(i = 0; i < sqc-N/2; ++i)
			ans += costs[i];
	}
	
	cout << ans;

	return 0;
}