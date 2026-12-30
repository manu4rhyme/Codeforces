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

multiset<ll> prefE, sufE;
ll arr[100010];

int main()
{
	fastScan;
	ll N,i;
	ll sum = 0, prefS, sufS;
	cin >> N;
	for(i = 0; i < N; ++i)
	{	
		cin >> arr[i];
		sum += arr[i];
		sufE.insert(arr[i]);
	}

	prefS = 0; sufS = sum;

	for(i = 0; i < N; ++i)
	{
		prefS += arr[i];
		sufS -= arr[i];
		prefE.insert(arr[i]);
		sufE.erase(sufE.find(arr[i]));
		if(prefS == sufS)
		{
			cout << "YES";
			return 0;
		}
		if((sufS-prefS) % 2)
			continue;
		if(sufE.find((sufS-prefS)/2) != sufE.end())
		{
			cout << "YES";
			return 0;
		}
		if(prefE.find((prefS-sufS)/2) != prefE.end())
		{
			cout << "YES";
			return 0;
		}
	}

	cout << "NO";
	return 0;
}