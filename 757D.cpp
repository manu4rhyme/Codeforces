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

string str;

ll DP[80][40];

int main()
{
	fastScan;
	int N,i,j;
	cin >> N;
	cin >> str;

	for(i = 0; i < N; ++i)
	{
		int tmp = 0, ln = 0;
		if(i)
		{
			for(j = 0; j < 40; ++j)
			{
				DP[i][j] = (DP[i][j] + DP[i-1][j]) % MOD;
			}
		}

		for(j = i; j >= 0; --j, ++ln)
		{
			tmp += ((str[j]-'0') & 1) << ln;
			trace(tmp);
			if(tmp == 0)
				continue;

			if(tmp == 1) DP[i][tmp]++;
			
			int k = i-ln-1;
			if(k >= 0)
			{
				DP[i][tmp] += DP[k][tmp-1];
				DP[i][tmp] %= MOD;

				/*for(int l = tmp; l < 40; ++l)
				{
					DP[i][l] += DP[k][l];
					DP[i][l] %= MOD;
				}*/
			}
		}
	}

	for(i = 0; i < N; ++i)
	{
		for(j = 0; j <= 11; ++j)
			cout << DP[i][j] << " ";
		cout << endl;
	}

	ll ans = 0;
	for(i = 0; i < 40; ++i)
		ans = (ans + DP[N-1][i]) % MOD;

	cout << ans;

	return 0;
}