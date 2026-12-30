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

string str;

bool chck(ll mid, ll N, ll tot)
{
	ll x,y,i,cur;
	for(i = 0; i < N; ++i)
	{
		if(str[i] == 'P')
			break;
	}
	cur = i;
	x = i;
	for(i = x-1; i >= 0; --i)
	{
		if(str[i] == '*')
			x = i;
	}

	ll tans = 0;

	while(1)
	{
		if(cur-x > mid)
			return false;

		y = MAX(mid-2*(cur-x), (mid+x-cur)/2)+cur;

		//trace4(x,y,cur,mid)

		if(y >= N)
			y = N-1;

		for(i = cur+1; i <= y; ++i)
		{
			if(str[i] == 'P')
				break;
		}
		y = i-1;

		for(i = x; i <= y; ++i)
		{
			if(str[i] == '*')
				tans++;
		}

		for(i = y+1; i < N; ++i)
		{
			if(str[i] == 'P')
				break;
		}

		if(i == N)
			break;

		cur = i;
		x = i;
		for(i = x-1; i > y; --i)
		{
			if(str[i] == '*')
				x = i;
		}

		if(y == N-1)
			break;
	}

	return (tans == tot);
}

int main()
{
	fastScan;
	ll N,i,tot=0;
	cin >> N;
	cin >> str;

	ll lo = 0, hi = 2*N, mid, ans;
	for(i = 0; i < N; ++i)
		if(str[i] == '*')
			++tot;

	while(lo <= hi)
	{
		mid = (lo+hi)/2;
		if(chck(mid,N,tot))
		{
			ans = mid;
			hi = mid-1;
		}
		else
			lo = mid+1;
	}

	cout << ans;

	return 0;
}