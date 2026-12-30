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

ll rect[110][110][12];
ll temp[12];

int main()
{
	fastScan;
	ll N,Q,C,i,j,k,x,y,z,x1,y1,x2,y2,t;

	cin >> N >> Q >> C;

	for(i = 0; i < N; ++i)
	{
		cin >> x >> y >> z;
		rect[x][y][z]++;
	}

	for(k = 1; k <= 10; ++k)
	{
		for(j = 1; j < 110; ++j)
		{
			rect[0][j][k] += rect[0][j-1][k];
			rect[j][0][k] += rect[j-1][0][k];
		}
	}

	for(k = 0; k <= 10; ++k)
	{
		for(i = 1; i < 110; ++i)
		{
			for(j = 1; j < 110; ++j)
			{
				rect[i][j][k] += (rect[i-1][j][k]+rect[i][j-1][k]-rect[i-1][j-1][k]);
			}
		}

	}

	/*for(k = 0; k < 4; ++k)
	{
		for(i = 0; i < 5; ++i)
		{
			for(j = 0; j < 5; ++j)
				cout << rect[i][j][k] << " ";
			cout << endl;
		}
		cout << endl ;
	}*/

	while(Q--)
	{
		cin >> t >> x1 >> y1 >> x2 >> y2;
		ll ans = 0, cnt;
		for(k = 0; k <= 10; ++k)
		{

			cnt = rect[x2][y2][k];
			cnt -= rect[x1-1][y2][k];
			cnt -= rect[x2][y1-1][k];
			cnt += rect[x1-1][y1-1][k];
			//trace(cnt)
			ans += cnt*((t+k)%(C+1));
		}
		cout << ans << endl;
	}
	
	return 0;
}