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

int ans[5000];

int main()
{
	fastScan;
	int N,a,b,c,i;
	cin >> N >> a >> b >> c;
	vector<int> tmp;
	tmp.pb(a);tmp.pb(b);tmp.pb(c); sort(tmp.begin(), tmp.end());
	a = tmp[0]; b = tmp[1]; c = tmp[2];

	for(i = 1; i < a; ++i)
		ans[i] = -1;
	
	for(i = a; i <= N; ++i)
	{
		if(ans[i-a] != -1)
			ans[i] = MAX(ans[i], 1+ans[i-a]);
		if(i-b >= 0 && ans[i-b] != -1)
			ans[i] = MAX(ans[i], 1+ans[i-b]);
		if(i-c >= 0 && ans[i-c] != -1)
			ans[i] = MAX(ans[i], 1+ans[i-c]);
		if(ans[i] == 0)
			ans[i] = -1;
	}

	cout << ans[N];

	return 0;
}