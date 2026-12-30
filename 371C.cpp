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

string str;
int quant[3];
int prices[3];
int req[3];

int main()
{
	fastScan;
	int i;
	ll M;

	cin >> str;
	for(i = 0; str[i]; ++i)
	{
		if(str[i] == 'B')
			++req[0];
		else if(str[i] == 'S')
			++req[1];
		else
			++req[2];
	}

	for(i = 0; i < 3; ++i)
	{
		cin >> quant[i];
		if(!req[i])
			quant[i] = 0;
	}

	for(i = 0; i < 3; ++i)
		cin >> prices[i];

	cin >> M;
	ll cnt = 0;

	while(1)
	{
		for(i = 0; i < 3; ++i)
			if(quant[i])
				break;

		if(i == 3)
		{
			ll tmp = 0;
			for(i = 0; i < 3; ++i)
				tmp += req[i]*prices[i];

			cnt += M/tmp;
			break;
		}

		for(i = 0; i < 3; ++i)
		{
			if(quant[i] < req[i])
			{
				ll tmp = 1LL*(req[i]-quant[i])*prices[i] ;
				if(M >= tmp)
				{
					quant[i] = req[i];
					M -= tmp;
				}
			}
		}

		for(i = 0; i < 3; ++i)
		{
			if(quant[i] < req[i])
				break;
		}

		if(i == 3)
		{
			++cnt;
			for(i = 0; i < 3; ++i)
				quant[i] -= req[i];
		}
		else
			break;
	}
	
	cout << cnt;

	return 0;
}