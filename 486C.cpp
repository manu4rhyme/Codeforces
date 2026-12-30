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

int main()
{
	fastScan;
	int N,p,i,er;
	string str;
	cin >> N >> p; --p;
	cin >> str;
	int ans = 0, tans;

	if(p >= (N/2))
	{
		reverse(str.begin(), str.end());
		p = N-1-p;
	}

	if(N == 1)
	{
		cout << 0;
		return 0;
	}
	if(N & 1)
	{
		er = 0;
		for(i = p; i < N/2; ++i)
		{
			++ans;
			ans += MIN( ABS(str[i]-str[N-i-1]), 26-ABS(str[i]-str[N-i-1]));
			if(i != p && str[i] == str[N-i-1])
				++er;
			else
				er = 0;

		}
		--ans;
		trace(ans);
		ans += i-p-1;
		ans -= 2*er;
		er = 0;
		trace(ans);
		for(i = p-1; i >= 0; --i)
		{
			++ans;
			ans += MIN(ABS(str[i]-str[N-i-1]), 26-ABS(str[i]-str[N-i-1]));
			if(i != p && str[i] == str[N-i-1])
				++er;
			else
				er = 0;
		}
		ans -= er;
		trace(ans);
		tans = 0;
		er = 0;
		for(i = p; i >= 0; --i)
		{
			++tans;
			tans += MIN(ABS(str[i]-str[N-i-1]), 26-ABS(str[i]-str[N-i-1]));
			if(i != p && str[i] == str[N-i-1])
				++er;
			else
				er = 0;
		}
		--tans;
		tans -= 2*er;
		tans += p;
		er = 0;
		for(i = p+1; i < N/2; ++i)
		{
			++tans;
			tans += MIN(ABS(str[i]-str[N-i-1]), 26-ABS(str[i]-str[N-i-1]));
			if(i != p && str[i] == str[N-i-1])
				++er;
			else
				er = 0;
		}
		tans -= er;
		ans = MIN(ans, tans);
	}
	else
	{
		er = 0;
		for(i = p; i < N/2; ++i)
		{
			++ans;
			ans += MIN(ABS(str[i]-str[N-i-1]), 26-ABS(str[i]-str[N-i-1]));
			if(i != p && str[i] == str[N-i-1])
				++er;
			else
				er = 0;
			trace(ans);
		}
		--ans;
		
		ans += i-p-1;
		ans -= 2*er;
		er = 0;
		trace(ans);
		for(i = p-1; i >= 0; --i)
		{
			++ans;
			ans += MIN(ABS(str[i]-str[N-i-1]), 26-ABS(str[i]-str[N-i-1]));
			if(i != p && str[i] == str[N-i-1])
				++er;
			else
				er = 0;
			trace(ans);
		}
		ans -= er;
		trace(ans);
		tans = 0;
		er = 0;
		for(i = p; i >= 0; --i)
		{
			++tans;
			tans += MIN(ABS(str[i]-str[N-i-1]), 26-ABS(str[i]-str[N-i-1]));
			if(i != p && str[i] == str[N-i-1])
				++er;
			else
				er = 0;
		}
		--tans;
		tans += p;
		tans -= 2*er;
		er = 0;
		for(i = p+1; i < N/2; ++i)
		{
			++tans;
			tans += MIN(ABS(str[i]-str[N-i-1]), 26-ABS(str[i]-str[N-i-1]) );
			if(i != p && str[i] == str[N-i-1])
				++er;
			else
				er = 0;
		}
		tans -= er;
		ans = MIN(ans, tans);
	}

	cout << ans;

	return 0;
}