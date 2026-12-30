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

ll cnts[110][110];

int main()
{
	fastScan;
	ll N,M,K,k,x,y,i,j,mx=-1,mn;
	cin >> N >> M >> K >> x >> y;
	mn = K+500;

	if(N == 1)
	{
		ll tmp = K/M;
		for(i = 1; i <= M; ++i)
		{
			cnts[1][i] += tmp;
			K -= tmp;
		}
		i = 1;
		while(K)
		{
			cnts[1][i]++;
			K--;
			i++;
			if(i == M+1) i =1;
		}

		for(i =1 ; i <= N; ++i)
		{
			for(j = 1; j <= M; ++j)
			{
				mx = MAX(mx,cnts[i][j]);
				mn = MIN(mn, cnts[i][j]);
				//cout << cnts[i][j] << " ";
			}
			//cout << endl;
		}
	
		cout << mx << " " << mn << " " << cnts[x][y];
		return 0;
	}

	for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
		{
			if(K)
			{
					cnts[i][j]++;
					--K;
			}
		}
	}

	//trace(K);

	ll tmp = K/(2*M*(N-1));
	for(j = 1; j <= M; ++j)
	{
		cnts[1][j] += tmp;
		cnts[N][j] += tmp;
		K -= 2*tmp;
	}

	for(i = 2; i < N; ++i)
	{
		for(j = 1; j <= M; ++j)
		{
			cnts[i][j] += 2*tmp;
			K -= 2*tmp;
		}
	}

	//trace2(tmp,K);
	i = N-1; j = 1;
	ll diff = -1;
	while(K)
	{
			cnts[i][j]++;
			K--;
			++j;
			if(j == M+1)
			{
				i += diff;
				if(i == 0)
				{
					i = 2;
					diff = 1;
				}
				else if(i == N+1)
				{
					i = N-1;
					diff = -1;
				}
				j = 1;
			}
	}

	for(i =1 ; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
		{
			mx = MAX(mx,cnts[i][j]);
			mn = MIN(mn, cnts[i][j]);
			//cout << cnts[i][j] << " ";
		}
		//cout << endl;
	}

	cout << mx << " " << mn << " " << cnts[x][y];
	return 0;
}