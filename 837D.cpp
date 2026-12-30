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

pair<ll,pair<ll,ll>> DP[210][210];

vector<pair<ll,pair<ll,ll>>> nums;

ll get10(pair<ll,ll> x)
{
	return MIN(x.first, x.second);
}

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

	DP[1][1].first = get10(nums[1].second);
	DP[1][1].second = nums[1].second;

	for(i = 2; i <= N; ++i)
	{
		ll tmp = get10(nums[i].second);
		if(tmp > DP[i-1][1].first)
		{
			DP[i][1].second = nums[i].second;
			DP[i][1].first = get10(nums[i].second);
		}
		else if(tmp == DP[i-1][1].first)
		{
			DP[i][1].second.first = MAX(DP[i-1][1].second.first, nums[i].second.first);
			DP[i][1].second.second = MAX(DP[i-1][1].second.second, nums[i].second.second);
		}
		else
			DP[i][1] = DP[i-1][1];
	}

	for(ll j = 2; j <= K; ++j)
	{
		for(ll i = j; i <= N; ++i)
		{
			DP[i][j] = DP[i-1][j];

			pair<ll,ll> tmp = DP[i-1][j-1].second;
			tmp.second = DP[i-1][j-1].first;
			tmp.first += nums[i].second.first, tmp.second += nums[i].second.second;
			ll val1 = DP[i][j].first, val2 = get10(tmp);
			if(val2 > val1)
			{
				DP[i][j].first = val2;
				DP[i][j].second = tmp;
			}
			else if(val2 == val1)
			{
				DP[i][j].second.first = MAX(DP[i][j].second.first, tmp.first);
				DP[i][j].second.second = MAX(DP[i][j].second.second, tmp.second);
			}

			tmp = DP[i-1][j-1].second;
			tmp.first = DP[i-1][j-1].first;
			tmp.first += nums[i].second.first, tmp.second += nums[i].second.second;
			val1 = DP[i][j].first, val2 = get10(tmp);

			if(val2 > val1)
			{
				DP[i][j].first = val2;
				DP[i][j].second = tmp;
			}
			else if(val2 == val1)
			{
				DP[i][j].second.first = MAX(DP[i][j].second.first, tmp.first);
				DP[i][j].second.second = MAX(DP[i][j].second.second, tmp.second);
			}
		}
	}

	cout << DP[N][K].first;

	return 0;
}