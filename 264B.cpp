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

vector<int> primefacts[100010];
int DP[100010];

int main()
{
	fastScan;
	int N,i,j,y;

	for(i = 2; i <= 100000; ++i)
	{
		if(primefacts[i].size() == 0)
		{
			for(j = i; j <= 100000; j += i)
			{
				primefacts[j].pb(i);
			}
		}
	}
	
	/*for(i=1;i<=10;++i)
	{
		for(auto it : primefacts[i])
			cout << it << " ";
		cout << endl;
	}*/
	cin >> N;
	int ans = -1;
	for(i = 0; i < N; ++i)		
	{
		cin >> y;
		int mx = 0;
		for(j = 0; j < primefacts[y].size(); ++j)
			mx = MAX(mx, DP[primefacts[y][j]]);
		++mx;
		DP[y] = mx;
		//cout << "STEP : " << i << endl;
		/*for(j=1;j<=10;++j)
		{
			trace2(j,DP[j]);
		}*/

		ans = MAX(ans,mx);
		for(j = 0; j < primefacts[y].size(); ++j)
			DP[primefacts[y][j]] = mx;
	}

	cout << ans;

	return 0;
}