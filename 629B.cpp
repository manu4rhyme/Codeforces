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
typedef pair<ll,ll> pl;

int avail[400][2];

int main()
{
	fastScan;
	int N,i,j,a,b;
	char c;
	cin >> N;
	for(i = 0; i < N; ++i)
	{
		cin >> c >> a >> b;
		if(c == 'F')
		{
			for(j = a; j <= b; ++j)
				++avail[j][0];
		}
		else
		{
			for(j = a; j <= b; ++j)
				++avail[j][1];
		}
	}

	int max = -1,tm;
	for(i = 0; i < 400; ++i)
	{
		tm = 2*(MIN(avail[i][0], avail[i][1]));
		max = MAX(max,tm);
	}

	printf("%d\n", max);

	return 0;
}