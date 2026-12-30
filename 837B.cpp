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

string grid[110];

bool check1(ll N, ll M)
{
	ll i,j;
	if(M % 3)
		return false;

	ll len = M/3;

	char c1='z', c2='z', c3='z';

	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < len; ++j)
		{
			if(c1 == 'z')
				c1 = grid[i][j];
			else if(c1 != grid[i][j])
				return false;
		}
	}

	for(i = 0; i < N; ++i)
	{
		for(j = len; j < 2*len; ++j)
		{
			if(c2 == 'z')
				c2 = grid[i][j];
			else if(c2 != grid[i][j])
				return false;
		}
	}

	for(i = 0; i < N; ++i)
	{
		for(j = 2*len; j < 3*len; ++j)
		{
			if(c3 == 'z')
				c3 = grid[i][j];
			else if(c3 != grid[i][j])
				return false;
		}
	}

	if(c1 != c2 && c1 != c3 && c2 != c3)
		return true;

	return false;
}

bool check2(ll N, ll M)
{
	ll i,j;
	if(N % 3)
		return false;

	ll len = N/3;

	char c1='z', c2='z', c3='z';

	for(i = 0; i < len; ++i)
	{
		for(j = 0; j < M; ++j)
		{
			if(c1 == 'z')
				c1 = grid[i][j];
			else if(c1 != grid[i][j])
				return false;
		}
	}

	for(i = len; i < 2*len; ++i)
	{
		for(j = 0; j < M; ++j)
		{
			if(c2 == 'z')
				c2 = grid[i][j];
			else if(c2 != grid[i][j])
				return false;
		}
	}

	for(i = 2*len; i < 3*len; ++i)
	{
		for(j = 0; j < M; ++j)
		{
			if(c3 == 'z')
				c3 = grid[i][j];
			else if(c3 != grid[i][j])
				return false;
		}
	}

	if(c1 != c2 && c1 != c3 && c2 != c3)
		return true;

	return false;
	

}


int main()
{
	fastScan;
	ll N,M,i,j;
	cin >> N >> M;

	for(i = 0; i < N; ++i)
		cin >> grid[i];

	bool flag;
	flag = (check1(N,M) || check2(N,M));

	if(flag)
		cout << "YES" << endl;
	else
		cout << "NO" << endl;

	return 0;
}