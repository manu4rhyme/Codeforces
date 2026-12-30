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

string str;

ll cnts[2][5010];

int main()
{
	fastScan;
	ll N,i,j;
	cin >> str;
	
	for(i = 0; i < str.size(); ++i)
	{
		if(i)
		{
			cnts[0][i] = cnts[0][i-1];
			cnts[1][i] = cnts[1][i-1];
		}
		cnts[str[i]-'a'][i]++;
	}
	
	ll ans = BINF;
	if(cnts[0][str.size()-1] == str.size() || cnts[1][str.size()-1] == str.size())
	{
		cout << str.size();
		return 0;
	}

	for(i = 0; i < str.size(); ++i)
	{
		for(j = i; j < str.size(); ++j)
		{
			ll tans = 0;
			if(i) tans += cnts[1][i-1];
			tans += cnts[1][str.size()-1]-cnts[1][j];
			tans += cnts[0][j];
			if(i)
				tans -= cnts[0][i-1];

			ans = MIN(ans, tans);
		}
	}

	cout << str.size()-ans;
	
	return 0;
}