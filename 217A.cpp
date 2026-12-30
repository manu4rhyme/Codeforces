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

map< pair<int,int> , bool> visitedPt;
pair<int,int> points[110];

void doit(pair<int,int> pt, int N)
{
	visitedPt[pt] = true;

	for(int i = 0; i < N; ++i)
	{
		if(!visitedPt[points[i]])
		{
			if(points[i].first == pt.first)
				doit(points[i], N);

			if(points[i].second == pt.second)
				doit(points[i], N);
		}
	}
}

int main()
{
	fastScan;
	int N,i,ans;
	cin >> N;
	for(i = 0; i < N; ++i)
	{
		cin >> points[i].first >> points[i].second;
		visitedPt[points[i]] = false;
	}
	ans = 0;
	for(i = 0; i < N; ++i)
	{
		if(visitedPt[points[i]] == false)
		{
			++ans;
			doit(points[i], N);
		}
	}

	cout << ans-1;

	return 0;
}