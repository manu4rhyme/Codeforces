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

int num[70];

int chk(ll n, int base)
{
	vector<int> tmp, i = 0;
	while(n)
	{
		tmp.pb(n % base);
		n /= base;
	}
	reverse(tmp.begin(), tmp.end());
	while(tmp.size() != 70)
		tmp.pb(0);
	//reverse(tmp.begin(), tmp.end());

	for(i = 69; i >= 0; --i)
	{

	}
}

int main()
{
	fastScan;
	int N,i;
	cin >> N;
	string str;
	cin >> str;
	for(i = 0; str[i]; ++i)
		num[i] = str[i]-'0';

	ll lo = 0, hi = 1e18, mid, ans;

	while(lo <= hi)
	{
		mid = (lo+hi)/2;
		if(chk(mid,N))
		{
			ans = mid;
			hi = mid-1;
		}
		else

	}
	return 0;
}