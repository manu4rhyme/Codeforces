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

ll arr[5010];
ll prefixsums[5010];
ll DP[5010][5010];

int main()
{
	fastScan;
	int N,M,K,i,j;
	cin >> N >> M >> K;	
	for(i = 1; i <= N; ++i)
		cin >> arr[i];

	prefixsums[1] = arr[1];
	for(i = 2; i <= N; ++i)
		prefixsums[i] = prefixsums[i-1]+arr[i];

	/*for(i = 1; i <= N; ++i)
		for(j = 1; j <= K; ++j)
			DP[i][j] = -1;*/

	for(j = 1; j <= K; ++j)
	{
		for(i = 1; i <= N; ++i)
		{
			DP[i][j] = MAX(DP[i][j], DP[i-1][j]);
			if(i >= M)
			{
				ll tmp = prefixsums[i]-prefixsums[i-M];
				DP[i][j] = MAX(DP[i][j], tmp + DP[i-M][j-1]);
			}
		}	
	}

	cout << DP[N][K];

	return 0;
}