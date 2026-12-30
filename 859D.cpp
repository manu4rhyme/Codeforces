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

ll N;
double probs[100][100];
pair<double,double> DP[1000][100];

pair<double,double> rec(ll node, ll win, ll dept, ll llim, ll rlim)
{
	if(DP[node][win].first != -1.0)
		return DP[node][win];

	if(win < llim || win > rlim)
	{
		DP[node][win].first = 0;
		DP[node][win].second = 0;
		return DP[node][win];
	}
	if(dept == N+1)
	{
		DP[node][win].first = 0;
		DP[node][win].second = 1.0;
		return DP[node][win];
	}

	double ans;
	ll i, cscor = (1 << (N-dept));

	for(i = 0; i < (1<<N); ++i)
	{
		if(i != win)
		{
			ll md = (llim+rlim)/2;
			pair<double,double> lft = rec(node*2, win, dept+1, llim, md), rght = rec(node*2+1, i, dept+1, md+1, rlim);

			if(lft.second > 0 && rght.second > 0)
			{
				ans = lft.first + rght.first + lft.second*rght.second*probs[win][i]*cscor;

				if(ans > DP[node][win].first)
				{
					DP[node][win].first = ans;
					DP[node][win].second = lft.second*rght.second*probs[win][i]*cscor;
				}
			}

			lft = rec(node*2, i, dept+1, llim, md), rght = rec(node*2+1, win, dept+1, md+1, rlim);

			if(lft.second > 0 && rght.second > 0)
			{
				ans = lft.first + rght.first + lft.second*rght.second*probs[win][i]*cscor;

				if(ans > DP[node][win].first)
				{
					DP[node][win].first = ans;
					DP[node][win].second = lft.second*rght.second*probs[win][i]*cscor;
				}
			}
		}
	}

	return DP[node][win];
}

int main()
{
	fastScan;
	ll i,j;
	cin >> N;
	for(i = 0; i < (1<<N); ++i)
	{
		for(j = 0; j < (1<<N); ++j)
		{
			cin >> probs[i][j];
			probs[i][j] /= 100.0;
		}
	}

	for(i = 0; i < 1000; ++i)
	{
		for(j = 0; j < 100; ++j)
			DP[i][j].first = -1.0;
	}

	double ans = -1;
	for(i = 0; i < (1<<N); ++i)
		ans = MAX(ans,rec(1,i,1,0,(1<<N)-1).first);

	for(i = 1; i < 20; ++i)
	{
		for(j = 0; j < (1<<N); ++j)
		{
			trace4(i,j,DP[i][j].first,DP[i][j].second);
		}
	}
	cout << fixed << setprecision(14) << ans;
	return 0;
	
}