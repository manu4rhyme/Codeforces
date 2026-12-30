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

ll listID[110];
pair<ll,ll> lrs[110];
pair<ll,ll> lssf[110];

int main()
{
	fastScan;
	ll T,N,i;
	cin >> N;
	
	for(i = 1; i <= N; ++i)
	{
		cin >> lrs[i].first >> lrs[i].second;
	}

	ll cid = 1;
	while(1)
	{
		for(i = 1; i <= N; ++i)
		{
			if(lrs[i].first == 0 && listID[i] == 0)
				break;
		}
		if(i == N+1)
			break;

		lssf[cid].first = i;

		while(1)
		{
			listID[i] = cid;
			lssf[cid].second = i;
			i = lrs[i].second;
			if(i == 0)
				break;
		}

		cid++;
	}

	for(i = 1; i+1 < cid; ++i)
	{
		//trace2(lssf[i].first, lssf[i].second);
		lrs[lssf[i].second].second = lssf[i+1].first;
		lrs[lssf[i+1].first].first = lssf[i].second;
	}
	//trace2(lssf[i].first, lssf[i].second);

	for(i = 1; i <= N; ++i)
	{
		cout << lrs[i].first << " " << lrs[i].second << endl;
	}
	return 0;
}		