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

vector<string> ans;

int main()
{
	fastScan;
	ll h1,a1,c1,h2,a2,i,j,k;
	cin >> h1 >> a1 >> c1;
	cin >> h2 >> a2;

	while(true)
	{
		if(h1 <= 0 || h2 <= 0)
			break;

		if(h1 > a2)
		{
			ans.pb("STRIKE");
			h1 -= a2;
			h2 -= a1;
			continue;
		}

		if(h2 <= a1)
		{
			ans.pb("STRIKE");
			h1 -= a2;
			h2 -= a1;
			continue;
		}

		ans.pb("HEAL");
		h1 += c1;
		h1 -= a2;
	}

	cout << ans.size() << endl;

	for(auto it : ans)
		cout << it << endl;
	
	return 0;
}