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

bool used[200010];
ll arr[200010];
ll cnts[200010];
set<ll> ne;

int main()
{
	fastScan;
	ll N,i;
	cin >> N;

	for(i = 0; i < N; ++i)
	{
		ne.insert(i+1);
		cin >> arr[i];
	}

	for(i = 0; i < N; ++i)
	{
		ne.erase(arr[i]);
		cnts[arr[i]]++;
	}
	
	ll ans = 0;
	for(i = 0; i < N; ++i)
	{
		if(cnts[arr[i]] > 1)
		{
			ll tmp = (*ne.begin());
			if(tmp < arr[i] || used[arr[i]])
			{
				++ans;
				cnts[arr[i]]--;
				arr[i] = tmp;
				used[arr[i]] = 1;
				cnts[arr[i]]++;
				ne.erase(tmp);
			}
			else
				used[arr[i]] = 1;
		}
		else
			used[arr[i]] = 1;
	}

	cout << ans << endl;
	for(i = 0; i < N; ++i)
		cout << arr[i] << " ";

	return 0;
}