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

int vals[100010];
pair<int, int> childs[100010];
int parents[100010];
map<int,int> valcounts;
map<int,bool> valFound;

int rec(int l, int g, int v)
{
	//trace3(l,g,v);
	valcounts[vals[v]]++;
	if(vals[v] >= l && vals[v] <= g)
	{
		valFound[vals[v]] = true;
	}

	if(childs[v].first != -1)
	{
		rec(l,MIN(g,vals[v]),childs[v].first);
	}

	if(childs[v].second != -1)
	{
		rec(MAX(l,vals[v]), g, childs[v].second);
	}
}

int main()
{
	fastScan;
	int N,i,x,y,z;
	cin >> N;
	for(i = 0; i < N; ++i)
		parents[i] = -1;

	for(i = 0; i < N; ++i)	
	{
		cin >> x >> y >> z;
		if(y != -1) --y;
		if(z != -1) --z;
		vals[i] = x;
		childs[i].first = y;
		childs[i].second = z;
		parents[y] = i;
		parents[z] = i;
	}

	for(i = 0; i < N; ++i)
		if(parents[i] == -1)
			break;

	int root = i;

	//trace(root);

	rec(-INF, INF, root);

	int ans = 0;

	for(auto v : valcounts)
	{
		if(valFound.find(v.first) == valFound.end())
			ans += v.second;
	}
	cout << ans;

	return 0;
}