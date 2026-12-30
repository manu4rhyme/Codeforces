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
pair<int,int> nodes[10010];

int getParent(int p)
{
	if(nodes[p].first == p)
		return p;
	int x = getParent(nodes[p].first);
	nodes[p].first = x;
	return x;
}

void merge(int n, int m)
{
	n = getParent(n);
	m = getParent(m);
	if(n == m)
		return;

	if(nodes[n].second > nodes[m].second)
	{
		nodes[n].second += nodes[m].second;
		nodes[m].second = 0;
		nodes[m].first = n;
	}
	else
	{
		nodes[m].second += nodes[n].second;
		nodes[n].second = 0;
		nodes[n].first = m;
	}
}

int main()
{
	fastScan;
	int N,i,x,y;
	cin >> N;
	
	for(i = 0; i < N; ++i)
	{
		nodes[i].first = i;
		nodes[i].second = 1;
	}

	for(i = 0; i < N; ++i)
	{
		cin >> x;
		--x; y = i;
		x = getParent(x); y = getParent(y);
		if(x != y)
			merge(x,y);
	}

	int ans = 0;

	for(i = 0; i < N; ++i)
	{
		//cout << nodes[i].first << " " << nodes[i].second << endl;
		if(nodes[i].first == i) ++ans;
	}

	cout << ans;


	return 0;
}