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

int strns[500010];
char str[500010];
ll prestrns[500010][2];
ll sufstrns[500010][2];

int main()
{
	fastScan;
	int N,i;
	cin >> N;
	for(i = 0; i < N; ++i)
		cin >> strns[i];
	
	cin >> str;

	if(str[0] == 'A')
		prestrns[0][0] = strns[0];
	else
		prestrns[0][1] = strns[0];

	if(str[N-1] == 'A')
		sufstrns[N-1][0] = strns[N-1];
	else
		sufstrns[N-1][1] = strns[N-1];

	for(i = 1; i < N; ++i)
	{
		prestrns[i][0] = prestrns[i-1][0];
		prestrns[i][1] = prestrns[i-1][1];
		if(str[i] == 'A')
			prestrns[i][0] += strns[i];
		else
			prestrns[i][1] += strns[i];
	}

	for(i = N-2; i >= 0; --i)
	{
		sufstrns[i][0] = sufstrns[i+1][0];
		sufstrns[i][1] = sufstrns[i+1][1];
		if(str[i] == 'A')
			sufstrns[i][0] += strns[i];
		else
			sufstrns[i][1] += strns[i];
	}

	ll ans = -1;
	for(i = 0; i < N; ++i)
	{
		//trace4(prestrns[i][0], prestrns[i][1], sufstrns[i][0], sufstrns[i][1]);
		ans = MAX(ans, prestrns[i][0] + sufstrns[i+1][1]);
		ans = MAX(ans, prestrns[i][1] + sufstrns[i+1][1]);
		ans = MAX(ans, prestrns[i][1] + sufstrns[i+1][0]);
		ans = MAX(ans, prestrns[i][1] + sufstrns[i+1][1]);
	}

	cout << ans << endl;

	return 0;
}