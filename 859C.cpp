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

ll DP[60];
ll arr[60];
ll N;
ll ssum[60];

ll rec(ll i)
{
	if(i > N)
		return 0;

	if(DP[i] != -1)
		return DP[i];

	DP[i] = MAX(rec(i+1),arr[i]+(ssum[i+1]-rec(i+1)));
	return DP[i];
	
}


int main()
{
	fastScan;
	ll i;
	cin >> N;
	DP[0] = -1;
	for(i = 1; i <= N; ++i)	
	{
		cin >> arr[i];
		DP[i] = -1;
	}
	ssum[N] = arr[N];
	for(i = N-1; i > 0; --i)
		ssum[i] = ssum[i+1]+arr[i];

	ll ans = rec(1);
	cout << ssum[1]-ans << " " << ans;

	return 0;
}