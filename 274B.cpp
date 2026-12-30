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

vector<int> edges[100010];
pair<ll,ll> incdec[100010];
ll vals[100010];

void dfs(int n, int p)
{
	int i;
	ll mi = 0, md = 0;
	for(i = 0; i < edges[n].size(); ++i)
	{
		if(edges[n][i] == p)
			continue;

		dfs(edges[n][i], n);
		mi = MAX(incdec[edges[n][i]].first, mi);
		md = MAX(incdec[edges[n][i]].second, md);
	}

	incdec[n].first = mi;
	incdec[n].second = md;
	vals[n] += mi - md;

	if(vals[n] < 0)
		incdec[n].first += -1*vals[n];
	else
		incdec[n].second += vals[n];
}

int main()
{
	fastScan;
	int N,i,x,y;
	cin >> N;
	
	for(i = 1; i < N; ++i)	
	{
		cin >> x >> y;
		--x;--y;
		edges[x].pb(y);
		edges[y].pb(x);
	}

	for(i = 0; i < N; ++i)
		cin >> vals[i];

	dfs(0,-1);

	cout << incdec[0].first + incdec[0].second;

	return 0;
}