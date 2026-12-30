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
#define INF 100000000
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

int DP[20][2];
string arr[20];

int main()
{
	fastScan;
	int N,M,i,fil,fir,j;
	cin >> N >> M;
	for(i = 1; i <= N; ++i)
		cin >> arr[N-i+1];

	for(i = N; i >= 1; --i)
	{
		for(j = 1; j <= M; ++j)
			if(arr[i][j] == '1')
				break;
		if(j <= M)
			break;
	}
	N = i;
	if(N == 0)
		N = 1;
	
	DP[0][0] = -1;
	DP[0][1] = INF;

	for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
			if(arr[i][j] == '1')
				break;
		fil = j;
		for(j = M; j >= 1; --j)
			if(arr[i][j] == '1')
				break;
		fir = j;
		int tmp = fil;
		fil = fir;
		fir = M-tmp+1;
		//trace2(fil,fir);

		if(i != N)
		{
			DP[i][0] = MIN(DP[i-1][0]+1+2*fil, DP[i-1][1]+1+M+1);
			DP[i][1] = MIN(DP[i-1][1]+1+2*fir, DP[i-1][0]+1+M+1);
		}
		else
		{
			DP[i][0] = MIN(DP[i-1][0]+1+fil, DP[i-1][1]+1+fir);
		}
	}

	/*for(i = 1; i <= N; ++i)
		trace2(DP[i][0], DP[i][1]);*/

	cout << DP[N][0];

	return 0;
}