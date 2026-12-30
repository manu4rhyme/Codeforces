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

ll fastmodpow(ll a, ll b)
{
	ll ans = 1;
	while(b)
	{
		if(b & 1)
			ans = (ans*a) % MOD;

		a = (a*a) % MOD;
		b >>= 1;
	}
	return ans;
}

ll prefh1[100010];
ll prefh2[100010];

int main()
{
	fastScan;
	int N,M,i,j;
	string s1,s2;
	cin >> s1 >> s2;
	N = s1.size(); M = s2.size();	
	if(N > M)
	{
		int tmp = N; N = M; M = tmp;
		string tmp1 = s1; s1 = s2; s2 = tmp1;
	}

	prefh1[0] = s1[0]-'a';
	for(i = 1; i < N; ++i)
		prefh1[i] = (31*prefh1[i-1] + s1[i]-'a') % MOD;
	
	prefh2[0] = s2[0]-'a';
	for(i = 1; i < M; ++i)
		prefh2[i] = (31*prefh2[i-1] + s2[i]-'a') % MOD;

	int ans = 0;

	for(i = 1; i <= N; ++i)
	{
		if((N % i) || (M % i)) continue;
		if(prefh1[i-1] != prefh2[i-1]) continue;
		ll chk = prefh1[i-1];
		bool fl = 1;
		for(j = i; j < N; j += i)
		{
			ll hh = (prefh1[j+i-1] - (prefh1[j-1]*fastmodpow(31,i)) % MOD ) % MOD;
			if(hh < 0) hh += MOD;
			if(hh != chk)
			{
				fl = 0;
				break;
			}
		}
		for(j = i; j < M; j += i)
		{
			ll hh = (prefh2[j+i-1] - (prefh2[j-1]*fastmodpow(31,i)) % MOD ) % MOD;
			if(hh < 0) hh += MOD;
			if(hh != chk)
			{
				fl = 0;
				break;
			}
		}
		if(fl)
			++ans;
	}

	cout << ans;

	return 0;
}