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

ll DP[110][110];
ll arr[110];
ll N = 10, maxval = 10;

ll solve1()
{
	ll sum1 = 0, sum2 = 0;
	for(ll i = 0; i < N; i += 2)
		sum1 += arr[i];
	for(ll i = 1; i < N; i += 2)
		sum2 += arr[i];

	return 0;
}

ll func(ll i, ll j)
{
	if(i > j)
		return -INF;

	if(i == j)
		return arr[i];

	if(j == i+1)
		return MAX(arr[i], arr[j]);

	if(DP[i][j] != -1)
		return DP[i][j];

	DP[i][j] = MAX(arr[i] + MIN(func(i+2,j),func(i+1,j-1)), arr[j] + MIN(func(i,j-2), func(i+1,j-1)));

	return DP[i][j];
}

ll solve2()
{
	for(ll i = 0; i <= N; ++i)
		for(ll j = 0; j <= N; ++j)
			DP[i][j] = -1;

	ll s1 = 0;
	for(ll i = 0; i < N; ++i)
		s1 += arr[i];

	ll p1 = func(0,N-1), p2 = s1-p1;

	return p1 < p2;
}

void makeArr(int n)
{
	if(n == N)
	{
		ll val1 = solve1(), val2 = solve2();
		if(val1 != val2)
		{
			trace2(val1, val2)
			for(ll i = 0; i < N; ++i)
				cout << arr[i] << " ";
			cout << endl;
		}
		return;
	}
	for(ll i = 1; i <= maxval; ++i)
	{
		arr[n] = i;
		makeArr(n+1);
	}
}

int main()
{
	fastScan;
	ll i,j,k;

	makeArr(0);

	return 0;
}