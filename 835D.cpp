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

bool isPalin[5010][5010];
int hashes[5010];
int prpo[5010];

int DP[5010][5010];
int ans[5010];

string str;

ll shash(ll l, ll r)
{
	if(l == 0)
		return hashes[r];

	return hashes[r] - hashes[l-1]*prpo[r-l+1];
}

ll rec(ll a, ll b)
{
	if(a == b)
		return (DP[a][b] = 1);

	ll siz = b-a+1;
	ll ind1 = a + (siz/2) - 1, ind2 = b - (siz/2) + 1;
	ll h1 = shash(a,ind1), h2 = shash(ind2,b);
	if(h1 == h2)
	{
		h1 = rec(a,ind1);

		if(h1 >= 1)
			return (DP[a][b] = h1+1);

		if(isPalin[a][b] == 1)
			return (DP[a][b] = 1);

		return (DP[a][b] = 0);

	}
	else if(isPalin[a][b] == 1)
		return (DP[a][b] = 1);
	
	return (DP[a][b] = 0);
}

int main()
{
	fastScan;
	ll N,i,j;
	cin >> str;
	memset(DP,-1,sizeof(DP));

	for(i = 0; i < str.size(); ++i)
		isPalin[i][i] = true;

	for(i = 0; i < str.size()-1; ++i)
		isPalin[i][i+1] = (str[i] == str[i+1]);


	for(i = 2; i <= str.size(); ++i)
	{
		for(j = 0; j < str.size(); ++j)
		{
			if(i+j-1 >= str.size())
				break;

			ll ee = i+j-1;
			if(str[j] == str[ee])
				if(isPalin[j+1][ee-1])
					isPalin[j][ee] = true;

			//trace3(i,j,isPalin[i][j]);
		}
	}

	hashes[0] = str[0];
	prpo[0] = 1;
	for(i = 1; i < str.size(); ++i)
	{
		hashes[i] = hashes[i-1]*257 + str[i];
		prpo[i] = prpo[i-1]*257;
	}

	for(i = 0; i < str.size(); ++i)
	{
		for(j = i; j < str.size(); ++j)
		{
			if(DP[i][j] == -1)
				DP[i][j] = rec(i,j);

			ans[DP[i][j]]++;
		}
	}

	/*for(i = 1; i <= str.size(); ++i)
		cout << ans[i] << " ";
	cout << endl;*/

	/*for(i = 1; i <= str.size(); ++i)
	{
		trace(i)
		for(auto jt : zz[i])
			trace2(jt.first,jt.second);

	}*/

	for(i = str.size(); i >= 1; --i)
		ans[i] += ans[i+1];

	for(i = 1; i <= str.size(); ++i)
		cout << ans[i] << " ";

	cout << endl;

	return 0;
}