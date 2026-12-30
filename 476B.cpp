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

ll facts[20];

int main()
{
	fastScan;
	int N,i,fp = 0,ep = 0, qs = 0;
	facts[0] = 1;
	for(i = 1; i < 20; ++i)
		facts[i] = i*facts[i-1];

	string s1,s2;
	cin >> s1;
	cin >> s2;

	for(i = 0; s1[i]; ++i)
	{
		if(s1[i] == '+')
			++fp;
		else
			--fp;

		if(s2[i] == '+')
			++ep;
		else if(s2[i] == '-')
			--ep;
		else
			++qs;
	}
	//trace3(fp,ep,qs);
	int num = 0;
	for(i = 0; i < (1 << qs); ++i)
	{
		int j = 0, xx = 0;
		while(j < qs)
		{
			if(i & (1 << j))
				++xx;
			else
				--xx;
			++j;
		}
		if(xx == (fp-ep)) ++num;
	}

	cout << setprecision(11) << (1.0*num)/(1 << qs);

	return 0;
}