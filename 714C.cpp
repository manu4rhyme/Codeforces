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

int counts[5000000];

int main()
{
	fastScan;
	int N,i,y,k;
	long long int x;
	char q;
	string pat;
	cin >> N;
	while(N--)
	{
		cin >> q;
		y = 0;
		k = 1;
		//cout << q << x << endl;
		if(q == '+')
		{
			cin >> x;
			while(x)
			{
				if(x & 1)
					y |= k;

				k <<= 1;
				x /= 10;
			}
			++counts[y];
		}
		else if(q == '-')
		{
			cin >> x;
			while(x)
			{
				if(x & 1)
					y |= k;
				
				k <<= 1;
				x /= 10;
			}
			--counts[y];
		}
		else
		{
			cin >> pat;
			for(i = pat.size()-1; i >= 0; --i)
			{
				if(pat[i] == '1')
					y |= k;
				k <<= 1;
			}
			cout << counts[y] << endl;
		}
	}
	return 0;
}