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

stack<ll> speeds;

int main()
{
	fastScan;
	ll N,i,t,x;
	cin >> N;
	ll ans = 0;
	ll speedL = INF, curS;
	bool overA = true, flagS = true;
	ll flagO = 0;

	while(N--)
	{
		cin >> t;
		if(t == 1)
		{
			cin >> x;
			curS = x;
			while(!speeds.empty())
			{
				if(curS > speeds.top())
				{
					++ans;
					speeds.pop();
				}
				else
					break;
			}
		}
		else if(t == 2)
		{
			if((!overA))
			{
				ans += flagO;
				flagO = 0;
			}
		}
		else if(t == 3)
		{
			cin >> x;
			speeds.push(x);
			speedL = x;
			flagS = true;
			while(!speeds.empty())
			{
				if(curS > speeds.top())
				{
					++ans;
					speeds.pop();
				}
				else
					break;
			}
		}
		else if(t == 4)
		{
			overA = true;
			flagO = 0;
		}
		else if(t == 5)
		{
			speedL = INF;
			while(!speeds.empty())
				speeds.pop();
			
			flagS = true;
		}
		else
		{
			flagO++;
			overA = false;
		}
	}

	cout << ans;

	return 0;
}