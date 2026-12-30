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

int N;
int arr[100010];
int nextHigh[100010];
int nextLow[100010];

inline void rec(int n)
{
	if(n == N)
	{
		nextLow[n] = n;
		nextHigh[n] = n;
		return ;
	}
	rec(n+1);

	if(arr[n+1] >= arr[n])
		nextHigh[n] = nextHigh[n+1];
	else
		nextHigh[n] = n;

	if(arr[n+1] <= arr[n])
		nextLow[n] = nextLow[n+1];
	else
		nextLow[n] = n;
}

int main()
{
	fastScan;
	int Q,i,l,r;
	cin >> N >> Q;

	for(i = 1; i <= N; ++i)
		cin >> arr[i];

	rec(1);
	
	/*for(i = 1; i <= N; ++i)
		trace2(nextHigh[i], nextLow[i]);*/

	while(Q--)
	{
		cin >> l >> r;
		int x = nextHigh[l];
		if(x >= r)
		{
			cout << "Yes" << endl;
			continue;
		}
		x = nextLow[x];
		if(x >= r)
		{
			cout << "Yes" << endl;
			continue;
		}
		cout << "No" << endl;
	}

	return 0;
}	