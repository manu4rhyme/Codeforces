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
typedef unsigned long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

vector<ll> uyears;

int main()
{
	fastScan;
	ll x,y,l,r,i,t1,t2,j,sum,last;
	cin >> x >> y >> l >> r;

	t1 = 1;
	for(i = 0; i < 70; ++i)
	{
		t2 = 1;
		for(j = 0; j < 70; ++j)
		{
			sum = t1+t2;
			if(sum < 0 || sum > r)
				break;
			if(sum >= l)
				uyears.pb(t1+t2);

			ll tmp = t2*y;
			if(tmp/y != t2)
				break;
			t2 = tmp;
		}

		ll tmp = t1*x;
		if(tmp/x != t1)
			break;
		t1 = tmp;
	}
	
	uyears.pb(l-1);
	uyears.pb(r+1);
	sort(uyears.begin(), uyears.end());

	ll ans = 0;

	for(i = 1; i < uyears.size(); ++i)
	{
		if(uyears[i] == uyears[i-1])
			continue;

		ll diff = uyears[i]-uyears[i-1]-1;
		//trace(diff);
		ans = MAX(ans,diff);
	}

	cout << ans;

	return 0;
}