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

ll w[100010], c[100010];
ll DP[100010][20];

int main()
{
	fastScan;
	ll N,M,i,cent = 10,bi,j,k;
	cin >> N >> M;
	for(i = 1; i <= N; ++i)	
	{
		cin >> w[i];
		cin >> c[i];
	}

	ll wBreak = 0;
	for(i = 1; i <= N; ++i)
	{
		wBreak += w[i];
		if(wBreak > M)
		{
			wBreak -= w[i];
			break;
		}
	}
	bi = i;

	for(i = cent-3; i <= cent; ++i)
		DP[bi-1][i] = 0;
	for(i = cent+1; i <= cent+3; ++i)
		DP[bi-1][i] = 1;

	DP[bi][wBreak] = bi-1;

	for(i = bi; i <= N; ++i)
	{
		for(j = cent-3; j <= cent; ++j)
			DP[i][j+w[j]] = MAX(DP[i-1][j], DP[i-1][j+w[j]]);

		for(j = cent+3; j > cent; ++j)
		{
			for(k = DP[i][j]-1; k >= DP[i-1][j]; --k)
			{
				DP[i][j-w[j]] = MAX(DP[i][j-w[j]], j);
			}
		}
	}

	ll ans = 0, cw = 0;
	for(i = 1; i <= N; ++i)
	{
		ans += c[i];
		cw += w[i];
		if(cw > M)
		{
			ans -= c[i];
			cw -= w[i];
			break;
		}
	}

	for(; i <= N; ++i)
	{
		tans = 
	}

	return 0;
}