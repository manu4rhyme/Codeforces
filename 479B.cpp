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

int main()
{
	fastScan;
	ll N,K,i;
	cin >> N >> K;
	set<pair<ll,ll>> vals;

	for(i = 0; i < N; ++i)
	{
		ll x; cin >> x;
		vals.insert({x,i});
	}

	vector<pair<ll,ll>> ans;

	for(i = 1; i <= K; ++i)
	{
		auto it = vals.begin(), et = (--vals.end());
		if((it->first) == (et->first))
			break;

		//trace3(i,*it,*et)
		ans.pb({et->second,it->second});
		ll v1 = (et->first)-1, v2 = (et->second), v3 = (it->first)+1, v4 = (it->second);
		vals.erase(it);
		vals.erase(et);
		vals.insert({v1,v2});
		vals.insert({v3,v4});		
	}
	
	cout << ((--vals.end())->first) - (vals.begin()->first) << " " << ans.size() << endl;
	for(auto it : ans)
		cout << it.first+1 << " " << it.second+1 << endl;


	return 0;
}