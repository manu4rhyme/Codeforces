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
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

vector< vector<ll> > ans;
ll arr[200010];

ll getIdx(ll val)
{
	ll lo = 0, hi = ans.size(), tans = ans.size(), mid;

	while(lo <= hi)
	{
		mid = (lo+hi)/2;
		
		if(mid >= ans.size())
			return mid;

		if(ans[mid][ans[mid].size()-1] < val)
		{
			tans = mid;
			hi = mid-1;
		}
		else
			lo = mid+1;
	}

	return tans;
}

int main()
{
	fastScan;
	ll N,i;
	cin >> N;
	
	for(i = 0; i < N; ++i)
		cin >> arr[i];

	vector<ll> tmp = {arr[0]};
	ans.pb(tmp);

	for(i = 1; i < N; ++i)
	{
		ll idx = getIdx(arr[i]);
		if(idx >= ans.size())
		{
			tmp = {arr[i]};
			ans.pb(tmp);
		}
		else
			ans[idx].pb(arr[i]);
	}

	for(auto it : ans)
	{
		for(auto jt : it)
			cout << jt << " ";

		cout << endl;
	}
	return 0;
}