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

int t[60];

int main()
{
	fastScan;
	int N,i,t,dis=0;
	cin >> N;
	string dir;
	bool f = false;

	for(i = 0; i <  N; ++i)
	{
		cin >> t;
		cin >> dir;
		if(dis == 0)
		{
			if(dir[0] != 'S')
			{
				f = true;
			}
		}
		if(dis == 20000)
		{
			if(dir[0] != 'N')
			{
				f = true;
			}
		}

		if(dir[0] == 'N')
		{
			dis -= t;
			if(dis < 0)
			{
				f = true;
			}
		}

		if(dir[0] == 'S')
		{
			dis += t;
			if(dis > 20000)
			{
				f = true;
			}
		}
	}


	if(dis)
	{
		f = true;
	}

	if(f)
		cout << "NO";
	else
		cout << "YES";
	
	return 0;
	
}