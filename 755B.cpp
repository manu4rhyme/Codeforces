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
	int N,M,i;
	cin >> N >> M;
	set<string> p,e,c;

	for(i = 0; i < N; ++i)
	{
		string str; cin >> str;
		p.insert(str);
	}
	
	for(i = 0; i < M; ++i)
	{
		string str; cin >> str;
		e.insert(str);
		if(p.find(str) != p.end())
			c.insert(str);
	}

	int t = 0;

	while(!c.empty())
	{
		string str = (*c.begin());
		c.erase(str); p.erase(str); e.erase(str);
		++t;
	}

	while(1)
	{
		if(t % 2)
		{
			if(e.empty())
			{
				cout << "YES";
				return 0;
			}
			e.erase(e.begin());
		}
		else
		{
			if(p.empty())
			{
				cout << "NO";
				return 0;
			}
			p.erase(p.begin());
		}
		++t;
	}
	

	return 0;
}