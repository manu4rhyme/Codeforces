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

string mat[1010];
int DP[1010][2];
int colHashCount[1010];
int cumHashCount[1010];

int rangeHashCount(int i, int j)
{
	return cumHashCount[j] - cumHashCount[i] + colHashCount[i];
}

int main()
{
	fastScan;
	int N,M,x,y,i,j;
	cin >> N >> M >> x >> y;
	
	for(i = 0; i < N; ++i)
	{
		//trace(i);
		cin >> mat[i];
	}


	for(j = 0; j < M; ++j)
		for(i = 0; i < N; ++i)
			colHashCount[j] += (mat[i][j] == '#' ? 1 : 0);


	cumHashCount[0] = colHashCount[0];
	for(i = 1; i < M; ++i)
		cumHashCount[i] = cumHashCount[i-1]+colHashCount[i];

	for(i = 1; i <= M; ++i)
	{
		DP[i][0] = INF;
		DP[i][1] = INF;
	}

	for(i = 1; i <= M; ++i)
	{
		for(j = x; j <= y; ++j)
		{
			if(i-j < 0)
				break;

			int cnts = rangeHashCount(i-j, i-1);
			//trace3(i,j,cnts);
			DP[i][0] = min(DP[i][0], DP[i-j][1]+cnts);
			DP[i][1] = min(DP[i][1], DP[i-j][0]+j*N-cnts);
		}
	}

	/*for(i = 1; i <= M; ++i)
	{
		trace2(DP[i][0], DP[i][1]);
	}*/

	
	cout << MIN(DP[M][0], DP[M][1]);
	return 0;
}