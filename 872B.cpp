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

ll arr[100010];
ll pmin[100010];
ll smin[100010];

int main()
{
	fastScan;
	ll N,K,i,mx=-INF,mn=INF;
	cin >> N >> K;
	
	for(i = 0; i < N; ++i)
	{
		cin >> arr[i];
		mx = MAX(mx, arr[i]);
		mn = MIN(mn,arr[i]);
	}

	if(K >= 3)
	{
		cout << mx;
		return 0;
	}

	if(K == 1)
	{
		cout << mn;
		return 0;
	}

	pmin[0] = arr[0];
	for(i = 1; i < N; ++i)
		pmin[i] = MIN(pmin[i-1], arr[i]);

	smin[N-1] = arr[N-1];
	for(i = N-2; i >= 0; --i)
		smin[i] = MIN(smin[i+1], arr[i]);

	ll ans = -INF;
	for(i = 0; i < N-1; ++i)
	{
		ans = MAX(ans, MAX(smin[i+1], pmin[i]));
	}

	cout << ans;
	
	return 0;
}