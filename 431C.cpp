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

int K,D;
ll DP[110][2];

ll rec(int N, int d)
{
	//trace2(N,d);

	if(DP[N][d] != -1)
		return DP[N][d];

	if(d && (N < D))
		return (DP[N][d] = 0);

	int i;
	ll ans = 0;

	for(i = 1; i < D; ++i)
		if(i <= N) { ans += rec(N-i, d); ans %= MOD; }

	for(; i <= K; ++i)
		if(i <= N) { ans += rec(N-i,0); ans %= MOD; }

	return (DP[N][d] = ans);
}

int main()
{
	fastScan;
	int N,i,j;
	cin >> N >> K >> D;
	for(i = 0; i < 110; ++i)
		for(j = 0; j < 2; ++j)
			DP[i][j] = -1;


	DP[0][0] = 1;
	DP[0][1] = 0;

	cout << rec(N,1);

	/*for(i = 0; i <= N; ++i)
		for(j = 0; j < 2; ++j)
			trace3(i,j,DP[i][j]);*/

	return 0;
}