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

int arr[1000010];
int cnts[1000010];
int divcnts[1000010];

int main()
{
	fastScan;
	int N,M,i,j,ml,max;
	cin >> N >> M;
	for(i = 0; i < N; ++i)
	{
		cin >> arr[i];
		if(arr[i] <= M) ++cnts[arr[i]];
	}

	for(i = 1; i <= M; ++i)
	{
		if(cnts[i])
		{
			for(j = i; j <= M; j += i)
				divcnts[j] += cnts[i];
		}
	}

	ml = 1;
	max = 0;
	for(i = 1; i <= M; ++i)
	{
		if(divcnts[i] > max)
		{
			max = divcnts[i];
			ml = i;
		}
	}

	vector<int> ans;
	for(i = 0; i < N; ++i)
	{
		if(ml % arr[i] == 0)
			ans.pb(i+1);
	}

	cout << ml << " " << ans.size() << endl;
	for(i = 0; i < ans.size(); ++i)
		cout << ans[i] << " ";
	//cout << endl;
	return 0;
}