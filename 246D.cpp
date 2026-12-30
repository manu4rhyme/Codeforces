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

int cols[100010];
set<int> ans[100010];

int main()
{
	fastScan;
	int N,M,i,j,x,y;
	cin >> N >> M;
	int anss = INF;
	for(i = 0; i < N; ++i)
	{
		cin >> cols[i];
		anss = MIN(anss, cols[i]);
	}

	for(i = 0; i < M; ++i)
	{
		cin >> x >> y;
		--x;--y;
		//edges[x].pb(y);
		//edges[y].pb(x);
		if(cols[x] != cols[y])
		{
			ans[cols[x]].insert(cols[y]);
			ans[cols[y]].insert(cols[x]);
		}
	}
	int maxx = 0;
	for(i = 1; i <= 100000; ++i)
	{
		int tmp = ans[i].size();
		//trace2(it.first, tmp);
		if(tmp > maxx)
		{
			maxx = tmp;
			anss = i;
		}
	}

	cout << anss;
}