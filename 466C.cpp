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

ll arr[500010];
ll prefixsums[500010];
map<ll, vector<int> > sufinds;

int main()
{
	fastScan;
	int N,i;
	cin >> N;
	for(i = 1; i <= N; ++i)
	{
		cin >> arr[i];
		prefixsums[i] = prefixsums[i-1]+arr[i];
	}
	ll tx = 0;
	for(i = N; i > 2; --i)
	{
		tx += arr[i];
		sufinds[tx].pb(i);
	}
	ll ans = 0;
	for(i = 1; i < N-1; ++i)
	{
		if(sufinds.find(prefixsums[i]) != sufinds.end())
		{
			int ind = sufinds[prefixsums[i]][0];
			ll ttx = prefixsums[ind-1]-prefixsums[i];
			if(ttx == prefixsums[i])
				ans += sufinds[prefixsums[i]].size();
			//trace3(i,prefixsums[i],sufinds[prefixsums[i]].size());
		}
		sufinds[tx].pop_back();
		tx -= arr[i+2];
	}
	cout << ans;

	return 0;
}