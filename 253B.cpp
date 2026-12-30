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

int arr[100010];
int costs[5010];
int dp[5010][5010];

int main()
{
	freopen("input.txt", "r+", stdin);
    freopen("output.txt", "w+", stdout);
	int N,i,j;
	scanf("%d", &N);
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &arr[i]);
		++costs[arr[i]];
	}
	sort(arr, arr+N);
	i = 0;

	for(j = 1; j < N; ++j)
	{
		if(arr[i] != arr[j])
		{
			++i;
			arr[i] = arr[j];
		}
	}
	N = i+1;

	for(i = 0; i < N-1; ++i)
	{
		dp[i][i+1] = INF;
		if(2*arr[i] >= arr[i+1])
			dp[i][i+1] = 0;
	}

	for(j = 2; j < N; ++j)
	{
		for(i = 0; i+j < N; ++i)
		{
			if(2*arr[i] >= arr[i+j])
				dp[i][i+j] = 0;
			else
			{
				dp[i][i+j] = INF;
				dp[i][i+j] = MIN(dp[i][i+j], dp[i+1][i+j]+costs[arr[i]]);
				dp[i][i+j] = MIN(dp[i][i+j], dp[i][i+j-1]+costs[arr[i+j]]);
			}
		}	
	}
	if(N == 2)
	{
		if(dp[0][N-1] == INF)
		{
			cout << 1;
			return 0;
		}
	}
	cout << dp[0][N-1];

	return 0;
}