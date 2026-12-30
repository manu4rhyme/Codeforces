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

bool visited[200];
vector<int> ptl[200];

void dfs(int n, int N)
{
	visited[n] = true;

	set<int> langs;
	for(int j = 0; j < ptl[n].size(); ++j)
		langs.insert(ptl[n][j]);

	for(int i = 0; i < N; ++i)
	{
		if(!visited[i])
		{		
			for(int j = 0; j < ptl[i].size(); ++j)
			{
				if(langs.find(ptl[i][j]) != langs.end())
				{
					dfs(i,N);
				}
			}
		}
	}
}

int main()
{
	fastScan;
	int N,M,i,j,x,y;
	cin >> N >> M;

	for(i = 0; i < N; ++i)
	{
		cin >> x;
		for(j = 0; j < x; ++j)
		{
			cin >> y;
			ptl[i].pb(y);
		}
	}
	int ans = 0, flag = 0;

	for(i = 0; i < N; ++i)
	{
		if(ptl[i].size() > 0) flag = 1;
		if(!visited[i])
		{
			++ans;
			dfs(i,N);
		}
	}
	if(flag) --ans;
	
	cout << ans;
	return 0;
}