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

int sched[100010];
int days[100010];

bool pass(int m, int N, int M)
{
	int i;
	pair<int,int> lastD[M];

	for(i = 0; i < M; ++i)
	{
		lastD[i].first = -1;
		lastD[i].second = days[i];
	}

	for(i = 0; i < m; ++i)
		if(sched[i]) lastD[sched[i]-1].first = i+1;

	for(i = 0; i < M; ++i)
		if(lastD[i].first == -1) return false;

	sort(lastD, lastD+M);

	int dr = lastD[0].first-1;
	/*if(dr <= lastD[0].second)
		return false;
	dr -= lastD[0].second-1;*/

	for(i = 0; i < M-1; ++i)
	{
		if(dr < lastD[i].second)
			return false;
		dr -= lastD[i].second;
		dr += lastD[i+1].first - lastD[i].first - 1;		
	}
	if(dr < lastD[i].second)
		return false;
	
	return true;
}

int main()
{
	fastScan;
	int N,M,i,lo,hi,mid,ans;
	cin >> N >> M;
	for(i = 0; i < N; ++i)
		cin >> sched[i];
	for(i = 0; i < M; ++i)
		cin >> days[i];

	ans = -1;
	lo = 0, hi = N;
	while(lo <= hi)
	{
		mid = (lo+hi)/2;
		if(pass(mid,N,M))
		{
			ans = mid;
			hi = mid-1;
		}
		else
			lo = mid+1;
	}

	cout << ans << endl;
	return 0;
}