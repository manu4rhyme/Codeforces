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

ll x[2], y[2], z[2];

int main()
{
	fastScan;
	ll N,i;
	cin >> N;
	
	for(i = 0; i < 2; ++i)	
		cin >> x[i] >> y[i] >> z[i];

	if(ABS(x[1]-x[0]) == N)
	{
		ll tans = N+z[0]+z[1]+ABS(y[1]-y[0]);
		tans = MIN(tans, N+y[0]+y[1]+ABS(z[1]-z[0]));
		tans = MIN(tans, N+N-y[0]+N-y[1]+ABS(z[1]-z[0]));
		tans = MIN(tans, N+N-z[0]+N-z[1]+ABS(y[1]-y[0]));
		cout << tans;
	}
	else if(ABS(y[1]-y[0]) == N)
	{
		ll tans = N+z[0]+z[1]+ABS(x[1]-x[0]);
		tans = MIN(tans, N+x[0]+x[1]+ABS(z[1]-z[0]));
		tans = MIN(tans, N+N-x[0]+N-x[1]+ABS(z[1]-z[0]));
		tans = MIN(tans, N+N-z[0]+N-z[1]+ABS(x[1]-x[0]));
		cout << tans;
	}
	else if(ABS(z[1]-z[0]) == N)
	{
		ll tans = N+x[0]+x[1]+ABS(y[1]-y[0]);
		tans = MIN(tans, N+y[0]+y[1]+ABS(x[1]-x[0]));
		tans = MIN(tans, N+N-y[0]+N-y[1]+ABS(x[1]-x[0]));
		tans = MIN(tans, N+N-x[0]+N-x[1]+ABS(y[1]-y[0]));
		cout << tans;
	}
	else
	{
		cout << ABS(x[1]-x[0])+ABS(y[1]-y[0])+ABS(z[1]-z[0]);
	}


	
	return 0;
}