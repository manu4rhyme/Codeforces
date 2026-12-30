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

ll arr1[10], arr2[10];

int main()
{
	fastScan;
	ll N,M,i;
	cin >> N >> M;
	ll m1=10,m2=10;

	for(i = 0; i < N; ++i)
	{
		ll x; cin >> x;
		arr1[i] = x;
		m1 = MIN(m1, x);
	}

	for(i = 0; i < M; ++i)
	{
		ll x; cin >> x;
		arr2[i] = x;
		m2 = MIN(m2,x);
	}

	if(m2 < m1)
		swap(m1,m2);

	sort(arr1, arr1+N);
	sort(arr2, arr2+M);

	for(i = 0; i < N; ++i)
	{
		for(ll j = 0; j < M; ++j)
			if(arr2[j] == arr1[i])
			{
				cout << arr1[i];
				return 0;
			}

	}
	
	cout << m1 << m2;
	
	return 0;
}