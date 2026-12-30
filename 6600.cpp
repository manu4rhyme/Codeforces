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
typedef pair<ll,ll> pl;

int arr[1010];
vector<int> ans;

long long int gcd(long long int a, long long int b)
{
	if(!b) return a;
	return gcd(b, a % b);
}

int main()
{
	fastScan;
	int N,i;
	cin >> N;
	for(i = 0; i < N; ++i)
		cin >> arr[i];

	ans.pb(arr[0]);

	for(i = 1; i < N; ++i)
	{
		if(gcd(arr[i], arr[i-1]) != 1)
			ans.pb(1);
		
		ans.pb(arr[i]);
	}

	printf("%d\n", ans.size()-N);

	for(i = 0; i < ans.size(); ++i)
		printf("%d ", ans[i]);

	return 0;
}