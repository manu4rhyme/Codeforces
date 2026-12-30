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

struct tea
{
	int c;
	int a;
	int id;
};

bool compA(const tea &a, const tea &b)
{
	if(a.a == b.a)
		return a.id < b.id;
	return a.a < b.a;
}

bool compID(const tea &a, const tea &b)
{
	return a.id < b.id;
}

tea teas[200];

int main()
{
	fastScan;
	int N,i,W;
	cin >> N >> W;
	for(i = 0; i < N; ++i)
	{
		cin >> teas[i].a;
		teas[i].id = i;
	}

	sort(teas, teas+N, compA);

	for(i = 0; i < N; ++i)
	{
		teas[i].c = (teas[i].a+1) /2 ;
		W -= teas[i].c;
		if(W < 0)
		{
			cout << -1;
			return 0;
		}
	}

	for(i = N-1; i >= 0; --i)
	{
		int tmp = teas[i].c;
		teas[i].c += MIN(teas[i].a-teas[i].c, W);
		W += tmp; W -= teas[i].c;
	}

	sort(teas, teas+N, compID);

	for(i = 0; i < N; ++i)
		cout << teas[i].c << " " ;

	return 0;
}