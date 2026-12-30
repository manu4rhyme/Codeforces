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

int main()
{
	fastScan;
	long long int b,d,s,i;
	cin >> b >> d >> s;
	if(b == d)
	{
		if(d == s)
		{
			cout << 0;
			return 0;
		}
		if(b > s)
		{
			cout << b-s-1;
			return 0;
		}
		else
		{
			cout << 2*(s-1) - b - d;
			return 0;
		}
	}
	else
	{
		if(b == s)
		{
			if(d > b)
			{
				cout << 2*(d-1)-b-s;
				return 0;
			}
			else
			{
				cout << b-d-1;
				return 0;
			}
		}
		else if(d == s)
		{
			if(d > b)
			{
				cout << d-b-1;
				return 0;
			}
			else
			{
				cout << 2*(b-1) - d - s;
				return 0;
			}
		}	
		else
		{
			if(b > d)
			{
				if(b > s)
				{
					cout << 2*(b-1)-s-d;
					return 0;
				}
				else
				{
					cout << 2*(s-1)-b-d;
					return 0;
				}
			}
			else
			{
				if(d > s)
				{
					cout << 2*(d-1)-b-s;
					return 0;
				}
				else
				{
					cout << 2*(s-1)-b-d;
					return 0;
				}
			}
		}	
	}
	return 0;
}