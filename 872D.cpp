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
typedef int ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

ll xmat[5010][5010];
ll xmati[5010][5010];
vector<vector<ll>> ans;
vector<ll> tmp;

int main()
{
	fastScan;
	ll N,i,j;
	cin >> N;
	
	for(i = 0; i < N; ++i)	
	{
		cout << "? " << 0 << " " << i << endl;
		fflush(stdout);
		cin >> xmat[0][i];
	}

	for(i = 1; i < N; ++i)
	{
		cout << "? " << i << " " << 0 << endl;
		fflush(stdout);
		cin >> xmat[i][0];
	}

	for(i = 1; i < N; ++i)
	{
		for(j = 1; j < N; ++j)
		{
			xmat[i][j] = (xmat[0][j]^xmat[i][0]^xmat[0][0]);
			//cerr << xmat[i][j] << " ";
		}
		//cerr << endl;
	}
	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < N; ++j)
			cerr << xmat[i][j] << " ";
		cerr << endl;
	}

	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < N; ++j)
			xmati[i][xmat[i][j]] = j;

		tmp.clear();

		for(j = 0; j < N; ++j)
		{
			if((xmat[i][j]^xmati[i][j]) != xmat[j][j])
				break;
			tmp.pb(xmat[i][j]);
		}
		if(j == N)
		{
			ans.pb(tmp);
		}
	}

	cout << "!" << endl;
	cout << ans.size() << endl;
	for(i = 0; i < N; ++i)
		cout << ans[0][i] << " ";


	return 0;
}