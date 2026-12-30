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

int colors[100010];

int main()
{
	fastScan;
	int N,M,i,x,y;
	cin >> N >> M;
	colors[1] = -1;
	colors[N] = 1;
	int f = 0;
	for(i = 0; i < M; ++i)
	{
		cin >> x >> y;
		if(y < x)
		{
			int tmp = y;
			y = x;
			x = tmp;
		}
		if(colors[x] == 0 && colors[y] == 0)
		{
			colors[y] = 1;
			colors[x] = -1;
		}
		else if(colors[x] == 0)
			colors[x] = -1;
		else if(colors[y] == 0)
			colors[y] = 1;

		if(colors[x]*colors[y] == 1)
		{
			//printf("0\n");
			f = 1;
		}
	}

	if(f)
	{
		cout << 0;
		return 0;
	}

	f = 0;
	for(i = 1; i < N; ++i)
	{
		if(f && colors[i] == -1)
		{
			cout << 0;
			return 0;
		}
		if(colors[i] == 1)
			f = 1;
	}

	if(M == 0)
	{
		cout << N-1;
		return 0;
	}
	
	int ans = 1;
	for(i = 2; i < N; ++i)
	{
		if(colors[i] == 0)
		{
			if(colors[i-1]*colors[i+1] == -1)
			{
				ans = 2;
				break;
			}
			else
				colors[i] = colors[i-1];
		}
	}

	cout << ans;
	return 0;
}