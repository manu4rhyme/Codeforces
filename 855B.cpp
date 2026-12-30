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

ll arr[100010];
ll DP[100010][3];
ll vals[3];

int main()
{
	fastScan;
	ll N,i;
	cout << (-(1<<62)) << endl;
	
	cin >> N >> vals[0] >> vals[1] >> vals[2];
		
	for(i = 0; i < N; ++i)
		cin >> arr[i];

	DP[0][0] = vals[0]*arr[0];

	for(i = 1; i < N; ++i)
		DP[i][0] = MAX(DP[i-1][0], vals[0]*arr[i]);

	DP[0][1] = DP[0][0]+vals[1]*arr[0];
	for(i = 1; i < N; ++i)
		DP[i][1] = MAX(DP[i-1][1], DP[i][0]+vals[1]*arr[i]);

	DP[0][2] = DP[0][1]+vals[2]*arr[0];
	for(i = 1; i < N; ++i)
		DP[i][2] = MAX(DP[i-1][2], DP[i][1]+vals[2]*arr[i]);

	cout << DP[N-1][2];
	
	return 0;
}