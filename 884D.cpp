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

ll arr[200010];
ll sufsum[200010];
ll DP[200010];

ll rec(ll n)
{
	if(DP[n] != -1)
		return DP[n];

	DP[n] = sufsum[n]+MIN(rec(n+2), rec(n+1));
	return DP[n];
}
int main()
{
	fastScan;
	ll N,i,j,k,lft=0;
	cin >> N;
	for(i = 0; i < N; ++i)
	{
		cin >> arr[i];
		lft += arr[i];
		DP[i] = -1;
	}

	sort(arr, arr+N);
	reverse(arr,arr+N);

	sufsum[N-1] = arr[N-1];
	for(i = N-2; i >= 0; --i)
		sufsum[i] = sufsum[i+1]+arr[i];

	DP[N-1] = 0;
	DP[N-2] = sufsum[N-2];

	rec(0);

	/*for(i = 0; i < N; ++i)
		trace2(i,DP[i]);*/

	cout << DP[0];
	
	return 0;
}