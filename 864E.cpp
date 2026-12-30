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

pair<ll,ll> parent[110][2010];
ll DP[110][2010];
ll T[110], D[110],P[110], IDS[110];

bool comp(const ll &a, const ll &b)
{
	return D[a] < D[b];
}

int main()
{
	fastScan;
	ll N,i,j;
	cin >> N;
	
	for(i = 1; i <= N; ++i)	
	{
		cin >> T[i] >> D[i] >> P[i];
		IDS[i] = i;
	}
	sort(IDS+1, IDS+N+1, comp);

	//DP[0][0] = 1;

	for(i = 1; i <= N; ++i)
	{
		//trace3(i,IDS[i],D[IDS[i]])
		for(j = 1; j < 2010; ++j)
		{
			DP[i][j] = DP[i-1][j];
			parent[i][j].first = i-1; parent[i][j].second = j;

			if(DP[i][j-1] > DP[i][j])
			{
				DP[i][j] = DP[i][j-1];
				parent[i][j].first = i; parent[i][j].second = j-1;
			}

			if(j < D[IDS[i]] && j >= T[IDS[i]])
			{
				if(DP[i-1][j-T[IDS[i]]]+P[IDS[i]] > DP[i][j])
				{
					DP[i][j] = DP[i-1][j-T[IDS[i]]]+P[IDS[i]];
					parent[i][j].first = i-1;
					parent[i][j].second = j-T[IDS[i]];
				}
			}
		}
	}


	/*for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= 100; ++j)
			cout << DP[i][j] << " ";
		cout << endl;
	}*/

	vector<ll> ans;
	i = N; j = 2009;

	while(i)
	{
		ll ti = parent[i][j].first, tj = parent[i][j].second;

		if(DP[i][j] - DP[ti][tj] == P[IDS[i]])
			ans.pb(IDS[i]);

		j = tj;
		i = ti;
	}

	cout << DP[N][2009] << endl;
	cout << ans.size() << endl;
	reverse(ans.begin(), ans.end());
	for(auto it : ans)
		cout << it << " ";


	return 0;
}