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

ll DP[2][510][510];
ll bugs[510];

int main()
{
	fastScan;
	ll N,M,b,mod,i,j,k;
	cin >> N >> M >> b >> mod;
	for(i = 1; i <= N; ++i)
		cin >> bugs[i];

	for(i = 0; i <= N; ++i)
		DP[0][i][0] = 1;

	ll oi = 0, ni;

	for(k = 1; k <= M; ++k)
	{
		ni = 1-oi;
		for(i = 0; i <= b; ++i)
			DP[ni][0][i] = 0;

		for(i = 1; i <= N; ++i)
		{
			for(j = 0; j <= b; ++j)
			{
				DP[ni][i][j] = DP[ni][i-1][j];
				if(bugs[i] <= j)
				{
					DP[ni][i][j] += DP[oi][i][j-bugs[i]];
					if(DP[ni][i][j] >= mod)
						DP[ni][i][j] -= mod;
				}
			}
		}

		oi = ni;
	}

	ll ans = 0;
	for(i = 0; i <= b; ++i)
		ans += DP[oi][N][i];

	cout << ans % mod;

	return 0;
}