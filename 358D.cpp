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

int hps[3010][3];
int dp[3010][2];
int dp2[3010][2];
int rec(int n, int fl);

int rec2(int n, int fl)
{
	if(dp2[n][fl] != -1)
		return dp2[n][fl];

	if(fl)
	{
		int ans = MAX(rec2(n-1,0), rec2(n-1,1)) + hps[n][1];
		return (dp2[n][fl] = ans);
	}
	return (dp2[n][fl] = MAX(rec(n-1,0), rec(n-1,1)) + hps[n][2]);
}

int rec(int n, int fl)
{
	if(dp[n][fl] != -1)
		return dp[n][fl];

	if(fl)
	{
		int ans = MAX(rec2(n-1,0), rec2(n-1,1)) + hps[n][0];
		return (dp[n][fl] = ans);
	}
	return (dp[n][fl] = MAX(rec(n-1,0), rec(n-1,1)) + hps[n][1]);
}

int main()
{
	fastScan;
	int N,i;
	cin >> N;
	for(i = 1; i <= N; ++i)
		cin >> hps[i][0];
	for(i = 1; i <= N; ++i)
		cin >> hps[i][1];
	for(i = 1; i <= N; ++i)
		cin >> hps[i][2];

	dp[1][0] = hps[1][0];
	dp[1][1] = hps[1][0];
	dp2[1][0] = hps[1][1];
	dp2[1][1] = hps[1][1];

	for(i = 2; i <= N; ++i)
	{
		dp[i][0] = -1;
		dp[i][1] = -1;
		dp2[i][0] = -1;
		dp2[i][1] = -1;
	}

	cout << MAX(rec(N,0), rec(N,1));

	return 0;
}