#include <bits/stdc++.h>
using namespace std;
#define fastScan ios_base::sync_with_stdio(0); cin.tie(NULL);
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 100000000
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

int k1,k2;
ll DP[110][110][2];

ll rec(int N1, int N2, int st)
{
	if(DP[N1][N2][st] != INF)
		return DP[N1][N2][st];

	ll ans = 0;
	int i;

	if(st)
	{
		for(i = 1; i <= MIN(N2,k2); ++i)
			ans += rec(N1,N2-i,0);
	}
	else
	{
		for(i = 1; i <= MIN(N1,k1); ++i)
			ans += rec(N1-i,N2,1);
	}
	ans %= MOD;
	return (DP[N1][N2][st] = ans);
}

int main()
{
	fastScan;
	int N,N1,N2,i,j;
	cin >> N1 >> N2 >> k1 >> k2;
	N = N1+N2;

	for(i = 0; i < 110; ++i)
	{
		for(j = 0; j < 110; ++j)
		{
			DP[i][j][0] = INF;
			DP[i][j][1] = INF;
		}
	}
	DP[0][0][0] = 1;
	DP[0][0][1] = 1;

	cout << (rec(N1,N2,0) + rec(N1,N2,1)) % MOD;
	return 0;
}