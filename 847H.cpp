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

ll arr[100010];
pair<ll,ll> pDP[100010], sDP[100010];

int main()
{
	fastScan;
	ll N,i;
	cin >> N;
	
	for(i = 0; i < N; ++i)
		cin >> arr[i];

	pDP[0].first = 0;
	pDP[0].second = arr[0];

	for(i = 1; i < N; ++i)
	{
		pDP[i].first = pDP[i-1].first;
		if(arr[i] > pDP[i-1].second)
			pDP[i].second = arr[i];
		else
		{
			pDP[i].second = pDP[i-1].second+1;
			pDP[i].first += (pDP[i].second-arr[i]);
		}
	}

	sDP[N-1].first = 0;
	sDP[N-1].second = arr[N-1];

	for(i = N-2; i >= 0; --i)
	{
		sDP[i].first = sDP[i+1].first;
		if(arr[i] > sDP[i+1].second)
			sDP[i].second = arr[i];
		else
		{
			sDP[i].second = sDP[i+1].second+1;
			sDP[i].first += (sDP[i].second-arr[i]);
		}
	}

	ll ans = BINF, tans;

	for(i = 0; i < N; ++i)
	{
		if(pDP[i].second > sDP[i].second)
		{
			tans = pDP[i].first;
			if(i < N-1)
				tans += sDP[i+1].first;
			ans = MIN(ans,tans);
		}
		else
		{
			tans = sDP[i].first;
			if(i)
				tans += pDP[i-1].first;
			ans = MIN(ans, tans);
		}
	}

	cout << ans;
	
	return 0;
}