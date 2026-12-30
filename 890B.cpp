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

ll ft[1000010];
ll arr[1000010];

// A[] is the original array
// ft[] is the fenwick tree maintaining the diffs initialized with 0
 
// Add v to A[p]
void update(ll p, ll v)
{
	ll N = 1000010;
  	for (; p <= N; p += p&(-p))
    	ft[p] += v;
}

// Add v to A[a...b]
void update(ll a, ll b, ll v)
{
  	update(a, v);  
  	update(b + 1, -v);
}

// Return A[b]	 
ll query(ll b)
{
  ll sum = 0;     
  for(; b > 0; b -= b&(-b))
    sum += ft[b];
  return sum;
}

int main()
{
	fastScan;
	ll N,i,ans,ansk;
	cin >> N;
	
	ans = 0;
	ansk = 0;
	for(i = 1; i <= N; ++i)
	{
		cin >> arr[i];
		ans += ABS(arr[i]-i);
		if(i < arr[i])
		{
			//update from 1 to arr[i]-i with -1
			update(1,arr[i]-i,-1);
			//update from arr[i]-i+1 to N-i with +1
			if(N-i >= arr[i]-i+1)
				update(arr[i]-i+1,N-i,1);

			//update for N-i+1
			update(N-i+1,N-i+1,arr[i]-1-(N-arr[i]));

			//update from N-i+1 to N-1 with -1
			if(N-1 >= N-i+2)
				update(N-i+2,N-1,-1);
		}	
		else if(i == arr[i])
		{
			//update from 1 to N-i with +1
			if(1 <= N-i)
				update(1,N-i,1);
			//update for N-i+1
			update(N-i+1,N-i+1,arr[i]-1-(N-arr[i]));
			//update from N-i+1 to -1
			if(N-1 >= N-i+2)
				update(N-i+2,N-1,-1);
		}
		else
		{
			//update from 
			if(1 <= N-i)
				update(1,N-i,1);

			update(N-i+1,N-i+1,arr[i]-1-(N-arr[i]));

			if(N-i+2 <= N-i+arr[i])
				update(N-i+2,N-i+arr[i],-1);

			if(N-1 >= N-i+1+arr[i])
				update(N-i+1+arr[i], N-1, +1);
		}
	}
	ll tans = ans;
	for(i = 1; i < N; ++i)
	{
		tans += query(i);
		if(tans < ans)
		{
			ans = tans;
			ansk = i;
		}
	}

	cout << ans << " " << ansk << endl;

	return 0;
}