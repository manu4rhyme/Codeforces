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

int req[3];
vector<int> usb;
vector<int> ps;

int main()
{
	fastScan;
	int N,i,j,p;
	string str;
	cin >> req[0] >> req[1] >> req[2];
	cin >> N;
	for(i = 0; i < N; ++i)
	{
		cin >> p >> str;
		if(str[0] == 'U') usb.pb(p);
		else ps.pb(p);
	}
	sort(usb.begin(), usb.end());
	sort(ps.begin(), ps.end());

	ll cost = 0;
	int done = 0;
	for(i = 0; i < usb.size(); ++i)
	{
		if(req[0] == 0)
			break;
		cost += usb[i];
		++done;
		--req[0];
	}

	for(j = 0; j < ps.size(); ++j)
	{
		if(req[1] == 0)
			break;
		cost += ps[j];
		++done;
		--req[1];
	}
	
	while(req[2])
	{
		ll a = BINF, b = BINF;
		if(i < usb.size())
			a = usb[i];
		if(j < ps.size())
			b = ps[j];
		if(a == BINF && b == BINF)
			break;
		++done;
		--req[2];
		if(a < b)
		{
			++i;
			cost += a;
		}
		else
		{
			++j;
			cost += b;
		}
	}

	cout << done << " " << cost;

	return 0;
}