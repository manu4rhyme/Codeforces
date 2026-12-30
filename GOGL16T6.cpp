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

ll price[1010];
ll wt[1010];
ll nums[1010];

ll DP[1010][1010];

int main()
{
	fastScan;
	ll N,W,i,j,k;
	cin >> N >> W;

	for(i = 1; i <= N; ++i)
		cin >> price[i] >> wt[i] >> nums[i];

	for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= W; ++j)
		{
			for(k = 0; k <= nums[i]; ++k)		
			{
				if(k*wt[i] <= j)			
					DP[i][j] = MAX(DP[i][j], DP[i-1][j-k*wt[i]]+1LL*price[i]*k);
				else
					break;				
			}

			cout << DP[i][j] << " ";
		}
		cout << endl;
	}

	cout << DP[N][W];

	return 0;
}