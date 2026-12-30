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

	int main()
	{
		fastScan;
		ll N,a,b,i;
		cin >> N >> a >> b;
		N *= 6;

		if(a*b >= N)
		{
			cout << a*b << endl;
			cout << a << " " << b;
			return 0;
		}

		ll mA = 8*BINF,aA,aB;
		for(i = 1; i <= 100000; ++i)
		{
			ll ta = i, tb = N/ta;
			//trace2(ta,tb);
			if(tb < a && tb < b)
				break;

			if(N % ta)
				++tb;
			if(ta*tb < mA)
			{
				if(ta >= a && tb >= b)
				{
					mA = ta*tb;
					aA = ta;
					aB = tb;
				}
				else if(tb >= a && ta >= b)
				{
					mA = ta*tb;
					aA = tb;
					aB = ta;
				}
			}
		}
		
		cout << mA << endl;
		cout << aA << " " << aB;

		return 0;
	}