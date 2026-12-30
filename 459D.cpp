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
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);
#define MAXN 1000010

int BIT[MAXN];
int arr[MAXN];


map<int,int> prefixcnts, suffcnts;
int lvals[MAXN];

void update(int p, int v)
{
  for (; p < MAXN; p += p&(-p))
    BIT[p] += v; 	 
}

// Return sum A[1...b]	 
ll query(int b)
{
  ll sum = 0;
  for(; b > 0; b -= b&(-b))
    sum += BIT[b];

  return sum;
}

int main()
{
	fastScan;
	int N,i,x;
	cin >> N;
	for(i = 0; i < N; ++i)
	{
		cin >> x;
		arr[i] = x;
		++prefixcnts[x];
		lvals[i] = prefixcnts[x];
	}
	
	ll ans = 0;
	for(i = N-1; i > 0; --i)
	{
		++suffcnts[arr[i]];
		update(suffcnts[arr[i]], 1);
		ans += query(lvals[i-1]-1);
	}

	cout << ans;

	return 0;
}