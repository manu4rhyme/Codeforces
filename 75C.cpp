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
	int a,b,i,N;
	cin >> a >> b;
	set<int> diva, divb;
	vector<int> divc;
	int k = 5+sqrt(MAX(a,b));
	
	for(i = 1; i <= k; ++i)
	{
		if(a % i == 0)
		{
			diva.insert(i);
			diva.insert(a/i);
		}
		if(b % i == 0)
		{
			divb.insert(i);
			divb.insert(b/i);
		}
	}


	for(auto it : diva)
	{
		if(divb.find(it) != divb.end())
			divc.pb(it);
	}

	cin >> N;

	while(N--)
	{
		cin >> a >> b;
		auto ind = lower_bound(divc.begin(), divc.end(), b);
		if((*ind) == b)
			cout << b << endl;
		else
		{
			--ind;
			if((*ind) >= a)
				cout << (*ind);
			else
				cout << -1;

			cout << endl;
		}
	}

	return 0;
}