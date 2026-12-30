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

int cnts[100010];

ll solve(vector< pair<int,int> > vec)
{
	int i;
	vector< pair<ll,ll> > DP(vec.size());
	DP[0].first = 1LL*vec[0].first*vec[0].second;
	DP[0].second = 0;
	DP[1].first = 1LL*vec[1].first*vec[1].second;
	DP[1].second = MAX(DP[0].first, DP[0].second);

	for(i = 2; i < vec.size(); ++i)
	{
		DP[i].first = 1LL*vec[i].first*vec[i].second + DP[i-1].second;
		DP[i].second = MAX(DP[i-1].first, DP[i-1].second);
	}

	ll maxx = -INF;
	for(i = 0; i < DP.size(); ++i)
		maxx = MAX(maxx, MAX(DP[i].first, DP[i].second));

	return maxx;	
}

int main()
{
	fastScan;
	int N,i,x;
	cin >> N;
	for(i = 0; i < N; ++i)	
	{
		cin >> x;
		++cnts[x];
	}

	ll ans = 0;

	for(i = 1; i < 100010; ++i)
	{
		if(cnts[i])
		{
			if((!cnts[i-1]) && (!cnts[i+1]))
			{
				ans += 1LL*cnts[i]*i;
				cnts[i] = 0;
			}
		}
	}

	vector< pair<int,int> > tmp;

	for(i = 0; i < 100010; ++i)
	{
		if(cnts[i])
			tmp.pb(mp(i,cnts[i]));
		else
		{
			if(!tmp.empty())
			{
				ans += solve(tmp);
				tmp.clear();
			}
		}
	}

	cout << ans;

	return 0;
}