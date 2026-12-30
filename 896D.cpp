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

ll aclock[1000010];
ll tclock[1000010];
set<ll> tmp;

ll solve1(ll M, ll K)
{
	ll i,j,ans=0;
	tmp.clear();

	for(i = 1; i <= M; ++i)
	{
		if(tclock[i])
			tmp.insert(i);
	}

	//trace3(M,K,tmp.size())

	while(tmp.size() >= K)
	{
		auto it = tmp.end(); --it;
		tclock[*it] = 0;
		tmp.erase(it);
		ans++;
	}

	for(; i < 1000010; ++i)
	{
		if(tclock[i-M])
			tmp.erase(i-M);
		if(tclock[i])
			tmp.insert(i);

		/*if(i > 1000010-10)
			trace(tmp.size());*/

		while(tmp.size() >= K)
		{
			auto it = tmp.end(); --it;
			tclock[*it] = 0;
			tmp.erase(it);
			ans++;
		}
	}

	return ans;
}


int main()
{
	fastScan;
	ll N,M,K,i,j,k;
	cin >> N >> M >> K;
	
	for(i = 0; i < N; ++i)
	{
		cin >> k;
		aclock[k] = 1;
		tclock[k] = 1;
	}

	ll ans = solve1(M,K);

	for(i = 0; i < 1000010; ++i)
		tclock[i] = aclock[i];

	reverse(tclock, tclock+1000010);

	/*for(i = 1000010-10; i < 1000010; ++i)
		trace2(i, tclock[i]);*/

	//trace(ans)
	ll tans = solve1(M,K);
	//trace(tans)

	cout << MIN(ans,tans);

	return 0;
}