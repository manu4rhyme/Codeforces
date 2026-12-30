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

bool chck(ll md, ll N)
{
	ll cnts[2], i;
	cnts[0] = 0, cnts[1] = 0;
	
	if(2*md > N)
		return false;

	for(i = 0; i < 2*md; ++i)
		cnts[str[i]-'0']++;

	if(cnts[0] == cnts[1])
		return true;

	for(; i < N; ++i)
	{
		cnts[str[i]-'0']++;
		cnts[str[i-2*md]-'0']--;

		if(cnts[0] == cnts[1])
			return true;
	}

	return false;
}

int main()
{
	fastScan;
	ll N,i;
	cin >> N;
	cin >> str;

	ll lo = 0, hi = N, mid, ans = 0;

	while(lo <= hi)
	{
		mid = (lo+hi)/2;
		//trace(mid)
		if(chck(mid,N))
		{
			ans = mid;
			lo = mid+1;
		}
		else
			hi = mid-1;
	}
	
	cout << 2*ans;

	return 0;
}