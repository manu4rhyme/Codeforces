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

ll arr[100010];

int main()
{
	fastScan;
	ll N,k,a,b,i;
	char ca = 'G', cb = 'B';
	cin >> N >> k >> a >> b;

	if(b > a)
	{
		int tmp = b;
		b = a;
		a = tmp;
		ca = 'B';
		cb = 'G';
	}

	int l = a-b;
	for(i = 0; i < b; ++i)
		arr[i] = 1;
	arr[b] = l;

	if((k-1)*b >= l-k)
	{
		i = 0;
		while(l > k)
		{
			arr[i] = k;
			l -= k-1;
			++i;
		}
		arr[b] = l;
		for(i = 0; i < b; ++i)
		{
			while(arr[i]--)
				cout << ca;
			cout << cb;
		}
		while(arr[i]--)
			cout << ca;
	}
	else
		cout << "NO";

	return 0;
}