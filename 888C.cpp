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

ll cnts[26];
bool poss[26];
string str;

bool check(ll K)
{
	ll i,j;
	for(i = 0; i < 26; ++i)
	{
		cnts[i] = 0;
		poss[i] = false;
	}

	for(i = 0; i < K; ++i)
	{
		cnts[str[i]-'a']++;
		poss[str[i]-'a'] = true;
	}

	for(; i < str.size(); ++i)
	{
		if(str[i] == str[i-K])
			continue;

		cnts[str[i-K]-'a']--;
		if(cnts[str[i-K]-'a'] == 0 && poss[str[i-K]-'a'])
			poss[str[i-K]-'a'] = false;
		cnts[str[i]-'a']++;
	}

	bool ans = false;
	for(i = 0; i < 26; ++i)
	{
		//trace2(i,poss[i])
		ans |= poss[i];
	}

	//trace2(K, ans)
	return ans;
}


int main()
{
	fastScan;
	ll N,i,j,k;
	cin >> str;
	
	ll lo = 0, hi = str.size()+1, mid, ans;

	while(lo <= hi)
	{
		mid = (lo+hi)/2;
		if(check(mid))
		{
			ans = mid;
			hi = mid-1;
		}
		else
			lo = mid+1;
	}

	cout << ans;

	return 0;
}