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

pair<ll,ll> arr[200];

bool chck(ll nf, ll M)
{
	ll i;
	for(i = 0; i < M; ++i)
	{
		if(((arr[i].first-1)/nf) + 1 != arr[i].second)
			return false;
	}
	return true;
}

int main()
{
	fastScan;
	ll N,M,i;
	cin >> N >> M;
	for(i = 0; i < M; ++i)
		cin >> arr[i].first >> arr[i].second;

	if(M == 0)
	{
		if(N == 1)
		{
			cout << 1;
			return 0;
		}
		cout << -1;
		return 0;
	}
	
	ll ans = -1;
	for(i = 1; i <= 100; ++i)
	{
		if(chck(i,M))
		{
			ll tans = ((N-1)/i)+1;
			if(ans>0 && tans != ans)
			{
				cout << -1;
				return 0;
			}
			ans = tans;
		}
	}
	
	cout << ans;

	return 0;
}