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

char ans[2000010];
set<pair<pair<ll,ll>,ll>> ints;
string strs[100010];

int main()
{
	fastScan;
	ll N,i,k,x,fs = -1;
	cin >> N;
	for(i = 0; i < N; ++i)		
	{
		cin >> strs[i];
		cin >> k;
		for(ll j = 0; j < k; ++j)
		{
			cin >> x;
			ints.insert({{x-1,x+strs[i].size()-2},i});
			fs = MAX(fs,x+strs[i].size()-2);
		}
	}

	for(i = 0; i <= fs; ++i)
		ans[i] = 0;

	ll msf = -1;

	for(auto it : ints)
	{
		if(it.first.first > msf)
		{
			for(i = it.first.first; i <= it.first.second; ++i)
				ans[i] = strs[it.second][i-it.first.first];
			msf = it.first.second;
		}
		else
		{
			for(i = msf+1; i <= it.first.second; ++i)
				ans[i] = strs[it.second][i-it.first.first];
			msf = MAX(msf,it.first.second);
		}
	}

	for(i = 0; i <= msf; ++i)
	{
		if(ans[i])
			cout << ans[i];
		else
			cout << 'a';
	}

	return 0;
}