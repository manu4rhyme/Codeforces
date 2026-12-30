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

int main()
{
	fastScan;
	int N,i,j;
	cin >> N;
	vector< pair< pair<int,int>,int > > G(N);
	for(i = 0; i < N; ++i)
	{
		cin >> G[i].first.second >> G[i].first.first;
		G[i].second = i;
	}

	sort(G.rbegin(), G.rend());

	int K;
	cin >> K;
	vector<int> caps(K);
	for(i = 0; i < K; ++i)
		cin >> caps[i];

	vector< pair<int,int> > ans;
	int ansam = 0;

	for(i = 0; i < N; ++i)
	{
		int minC = INF, minI;
		for(j = 0; j < K; ++j)
		{
			//trace2(caps[j], G[i].first.second);
			if(caps[j] >= G[i].first.second)
			{
				if(caps[j] < minC)
				{
					minC = caps[j];
					minI = j;
				}
			}
		}
		if(minC != INF)
		{
			ansam += G[i].first.first;
			ans.pb(mp(G[i].second+1,minI+1));
			caps[minI] = 0;
		}
	}
	sort(ans.begin(), ans.end());

	cout << ans.size() << " " << ansam << endl;
	for(auto it : ans)
		cout << it.first << " " << it.second <<endl;

	return 0;
}