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

ll mat[110][110];

int main()
{
	fastScan;
	ll N,M,K,i,j,k;
	cin >> N >> M >> K;
	
	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < M; ++j)
			cin >> mat[i][j];
	}

	ll ans1 = 0, ans2 = 0;

	for(j = 0; j < M; ++j)
	{
		ll cnt = 0, tans1 = 0, tans2 = 0, rem = 0;
		
		for(i = 0; i < K; ++i)
			cnt += mat[i][j];

		if(cnt > tans1)
			tans1 = cnt;


		for(; i < N; ++i)
		{
			cnt += mat[i][j]-mat[i-K][j];
			rem += mat[i-K][j];
			if(cnt > tans1)
			{
				tans1 = cnt;
				tans2 = rem;
			}
		}

		ans1 += tans1;
		ans2 += tans2;
	}

	cout << ans1 << " " << ans2;
	return 0;
}