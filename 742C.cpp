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

int crushes[200];

bool possible(int t, int N)
{
	int i;
	for(i = 0; i < N; ++i)
	{
		int st = i, c = t, ft;
		while(c)
		{
			st = crushes[st];
			--c;
		}
		c = t;
		while(c)
		{
			st = crushes[st];
			--c;
		}
		if(st != i) return false;
	}

	return true;
}

int main()
{
	fastScan;
	int N,i,t;
	cin >> N;
	for(i = 0; i < N; ++i)
	{
		cin >> crushes[i];
		--crushes[i];
	}

	/*int lo = 1, hi = 1e4, mid, ans = -1;
	while(lo <= hi)
	{
		mid = (lo+hi)/2;
		if(possible(mid,N))
		{
			ans = mid;
			hi = mid-1;
		}
		else
		{
			lo = mid+1;
		}
	}*/

	int ans = -1;
	for(i = 1; i < 1000; ++i)
	{
		if(possible(i,N))
		{
			ans = i;
			break;
		}
	}


	cout << ans;

	return 0;
}