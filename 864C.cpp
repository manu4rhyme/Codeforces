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

int main()
{
	fastScan;
	ll A,B,F,K,i,cur,ans = 0;
	cin >> A >> B >> F >> K;
	
	bool flag = false;
	cur = B;
	for(i = 0; i < K-1; ++i)
	{
		if(i & 1)
		{
			if(cur >= A+F)
				cur -= A;
			else if(cur >= (A-F))
			{
				if(B >= F)
				{
					cur = B-F;
					++ans;
				}
				else
					flag = true;
			}
			else
				flag = true;
		}
		else
		{
			if(cur >= A+(A-F))
				cur -= A;
			else if(cur >= F)
			{
				if(B >= (A-F))
				{
					cur = (B - (A-F));
					++ans;
				}
				else
					flag = true;
			}
			else
				flag = true;
		}
	}

	if(cur < A)
	{
		if(i & 1)
		{
			if(cur >= (A-F))
			{
				if(B >= F)
					++ans;
				else
					flag = true;
			}
			else
				flag = true;
		}
		else
		{
			if(cur >= F)
			{
				if(B >= (A-F))
					++ans;
				else
					flag = true;
			}
			else
				flag = true;
		}
	}

	if(flag)
	{
		cout << -1;
		return 0;
	}

	cout << ans;

	return 0;
}