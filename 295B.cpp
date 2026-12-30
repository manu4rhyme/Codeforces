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

ll dists[510][510];

int main()
{
	fastScan;
	int N,i,j,k;
	cin >> N;
	for(i = 1; i <= N; ++i)
		for(j = 1; j <= N; ++j)
			cin >> dists[i][j];

	vector<int> seq(N);
	for(i = 0; i < N; ++i)
		cin >> seq[i];

	reverse(seq.begin(), seq.end());

	vector<ll> ans;
	/*ans.pb(0);
	ans.pb(dists[seq[0]][seq[1]]+dists[seq[1]][seq[0]]);*/

	for(i = 0; i < N; ++i)
	{
		ll tans = 0;
		for(j = 0; j < N; ++j)
		{
			for(k = 0; k < N; ++k)
			{
				dists[seq[j]][seq[k]] = MIN(dists[seq[j]][seq[k]], dists[seq[j]][seq[i]] + dists[seq[i]][seq[k]]);
				if(j <= i && k <= i) tans += dists[seq[j]][seq[k]];
			}
		}
		ans.pb(tans);
	}

	for(i = ans.size()-1; i >= 0; --i)
		cout << ans[i] << " ";


	return 0;
}