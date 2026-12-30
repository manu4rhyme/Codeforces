#include <bits/stdc++.h>
#include <ext/pb_ds/tree_policy.hpp>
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

pair<ll,ll> points[3];

int main()
{
	fastScan;
	ll N,i;
	for(i = 0; i < 3; ++i)
		cin >> points[i].first >> points[i].second;

	ll distA = (points[1].first-points[0].first)*(points[1].first-points[0].first)+(points[1].second-points[0].second)*(points[1].second-points[0].second);
	ll distB = (points[2].first-points[1].first)*(points[2].first-points[1].first)+(points[2].second-points[1].second)*(points[2].second-points[1].second);
	ll distC = (points[2].first-points[0].first)*(points[2].first-points[0].first)+(points[2].second-points[0].second)*(points[2].second-points[0].second);
	
	//ll dotA = (points[0].first*points[1].first + points[0].second*points[1].second);
	//ll dotB = (points[1].first*points[2].first + points[1].second*points[2].second);

	if(distA == distB)
	{
		trace3(distA,distB,distC)
		ll ar = points[0].first*(points[1].second-points[2].second) + points[1].first*(points[2].second-points[0].second) + points[2].first*(points[0].second-points[1].second);
		if(ar != 0)
		{
			cout << "Yes";
			return 0;
		}
	}

	cout << "No";
	return 0;
}