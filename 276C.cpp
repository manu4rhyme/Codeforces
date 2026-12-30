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

int N;
ll bit[200010];

void update(int i, ll val)
{
	for(; i <= N; i += i&(-i))
		bit[i] += val;
}

void update_range(int l, int r)
{
	update(l,1);
	update(r+1,-1);
}

ll query(int i)
{
	ll sum = 0;
	for(; i > 0; i -= i&(-i))
		sum += bit[i];

	return sum;
}

int main()
{
	fastScan;
	int Q,i;
	cin >> N >> Q;
	vector<int> nums(N);
	vector<int> freq(N);
	for(i = 0; i < N; ++i)
		cin >> nums[i];

	sort(nums.begin(), nums.end());

	while(Q--)
	{
		int l,r;
		cin >> l >> r;
		update_range(l,r);
	}
	
	for(i = 1; i <= N; ++i)
		freq[i-1] = query(i);

	sort(freq.begin(), freq.end());

	ll ans = 0;

	for(i = 0; i < N; ++i)
		ans += 1LL*freq[i]*nums[i];

	cout << ans;
	
	return 0;
}