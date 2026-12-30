#include <bits/stdc++.h>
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
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

bool chck(ll k, ll x, ll m, ll n)
{
	ll sum = x;
	if(k >= x)
	{
		sum += (x*(x-1))/2;
		sum += k-x;
	}
	else
	{
		sum += (x*(x-1))/2;
		sum -= ((x-k)*(x-k+1))/2;
	}
	k = n-k+1;
	if(k >= x)
	{
		sum += (x*(x-1))/2;
		sum += k-x;
	}
	else
	{
		sum += (x*(x-1))/2;
		sum -= ((x-k)*(x-k+1))/2;
	}
	//trace3(x,sum,m);
	if(sum <= m)
		return true;
	return false;
}
int main()
{
	fastScan;
	ll N,M,K,i;
	cin >> N >> M >> K;
	ll ans = 1, lo = 1, hi = 1000000000, mid;

	while(lo <= hi)
	{
		mid = (lo+hi)/2;
		if(chck(K,mid,M,N))
		{
			ans = mid;
			lo = mid+1;
		}
		else
			hi = mid-1;
	}

	cout << ans;
	
	return 0;
}