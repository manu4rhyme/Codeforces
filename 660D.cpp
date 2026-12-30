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

pair<int,int> pts[2010];
map< pair<int, int>, int> ptsM;

int main()
{
	fastScan;
	int N,i,j,k;
	cin >> N;

	for(i = 0; i < N; ++i)
	{
		cin >> pts[i].first;
		cin >> pts[i].second;
		//ptsM[mp(pts[i].first, pts[i].second)] = 1;
	}

	long long int ans = 0;
	for(i = 0; i < N; ++i)
	{
		for(j = i+1; j < N; ++j)
			ptsM[mp(pts[i].first+pts[j].first, pts[i].second+pts[j].second)]++;
	}

	for(map< pair<int, int>, int>::iterator it = ptsM.begin(); it != ptsM.end(); ++it)
	{
		ans = ans + ((it->second)*1LL*(it->second - 1))/2;
	}

	printf("%I64d\n", ans);

	return 0;
}