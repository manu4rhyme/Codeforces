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

ll DP[2][210][6010];

void clearDP(ll ind)
{
	for(ll i = 0; i < 210; ++i)
	{
		DP[ind][i][0] = -INF;
		for(ll j = 1; j < 6010; ++j)
			DP[ind][i][j] = -INF;
	}
}
vector<pair<ll,pair<ll,ll>>> nums;

int main()
{
	fastScan;
	ll N,K,i,j,k;
	cin >> N >> K;

	nums.pb({0,{0,0}});

	for(i = 1; i <= N; ++i)
	{
		ll x; cin >> x;
		nums.pb({x,{0,0}});
		while(x % 2 == 0)
		{
			nums[i].second.first++;
			x /= 2;
		}
		while(x % 5 == 0)
		{
			nums[i].second.second++;
			x /= 5;
		}
	}

	/*clearDP(0);
	for(i = 1; i <= N; ++i)
		DP[0][i][nums[i].second.second] = nums[i].second.first;

	for(j = 1; j <= N; ++j)
		{
			for(k = 0; k < 5; ++k)
				cout << DP[0][j][k] << " ";
			cout << endl;
		}
		cout << endl;
*/
	for(i = 0; i <= N; ++i)	
		for(j = 1; j < 6010; ++j)
			DP[1][i][j] = -INF;

	ll oi = 1, ni;
	for(i = 1; i <= K; ++i)
	{
		ni = 1-oi;
		clearDP(ni);
		for(j = i; j <= N; ++j)
		{
			for(k = 0; k < 6010; ++k)
				DP[ni][j][k] = DP[ni][j-1][k];

			for(k = nums[j].second.second; k < 6010; ++k)
				DP[ni][j][k] = MAX(DP[oi][j-1][k-nums[j].second.second]+nums[j].second.first, DP[ni][j][k]);
		}

		/*for(j = 1; j <= N; ++j)
		{
			for(k = 0; k < 5; ++k)
				cout << DP[ni][j][k] << " ";
			cout << endl;
		}
		cout << endl;*/
		oi = ni;
	}

	ll ans = 0;
	for(i = 0; i < 6010; ++i)
		ans = MAX(ans, MIN(i,DP[ni][N][i]));

	cout << ans;

	return 0;
}