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

bool visited[200010];
int perm[200010];

void dfs(int n)
{
	visited[n] = true;
	if(!visited[perm[n]]) dfs(perm[n]);
}

int main()
{
	fastScan;
	int N,ans = 0,i;
	cin >> N;
	for(i = 1; i <= N; ++i)	
		cin >> perm[i];
	int x = 0, y= 1;
	for(i = 0; i < N; ++i)
	{
		cin >> x;
		if(x == 1)
			y ^= x;
	}
	ans += y;

	int cc =0;
	for(i = 1; i <= N; ++i)
	{
		if(!visited[i])
		{
			++cc;
			dfs(i);
		}
	}

	if(cc != 1)
		ans += cc;

	cout << ans;

	return 0;
}