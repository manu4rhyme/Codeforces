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

ll hashA[1000010];
ll hashB[1000010];
ll facts[1000010];

int main()
{
	fastScan;
	int N,M,i,j,g,x,f=1;
	cin >> N >> M;
	ll hc = 1, hb = 1;

	facts[0] = 1;
	for(i = 1; i < 1000010; ++i)
		facts[i] = (i*facts[i-1]) % MOD;

	for(i = 0; i < N; ++i)
	{
		cin >> g;
		unordered_map<int,int> cnts;

		for(j = 0; j < g; ++j)
		{
			cin >> x;
			hashA[x] += hc;
			hashA[x] %= MOD;
			hashB[x] += hb;
			hashB[x] %= MOD;
		}
		
		/*auto it = cnts.begin(); int tc = it->second; ++it;
		for(; it != cnts.end(); ++it)
			if(it->second != tc)
			{
				f = 0;
				break;
			}

		for(auto ii : cnts)
		{
			trace2(ii.first, ii.second);
			hashes[ii.first] += hc;
			hashes[ii.first] %= MOD;
		}*/

		hc = (hc*7) % MOD;
		hb = (hb*31) % MOD;
	}

	if(f == 0)
	{
		cout << 1;
		return 0;
	}

	map< pair<ll,ll>, int> tmp;
	for(i = 1; i <= M; ++i)
		++tmp[mp(hashA[i], hashB[i])];
	
	ll ans = 1;
	for(auto it : tmp)
		ans = (ans*facts[it.second]) % MOD;

	cout << ans;
	return 0;
}