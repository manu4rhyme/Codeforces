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

int possible(const string &a, const string &b)
{
	if(a != "00")
	{
		if(b != "00")
			return true;
		return false;
	}
	if(b == "00") return true;
	return false;
}

ll dp[1000010];

int main()
{
	fastScan;
	string a,b;
	int N,M,i;
	cin >> a >> b;
	N = a.size(); M = b.size();

	if(N != M)
	{
		cout << "NO";
		return 0;
	}

	if(a == b)
	{
		cout << "YES";
		return 0;
	}

	int ans1 = 0, ans2 = 0;
	for(i = 0; i < N; ++i)
	{
		ans1 |= a[i]-'0';
		ans2 |= b[i]-'0';
	}

	if(ans1&&ans2)
		cout << "YES";
	else
		cout << "NO";
	

	return 0;
}