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

set<ll> inds[100010];
ll arr[100010];
ll BIT[100010];

void update(ll p, ll v)
{
  for (; p < 100010; p += p&(-p))
    BIT[p] += v; 	 
}

// Return sum A[1...b]	 
ll query(ll b)
{
  ll sum = 0;
  for(; b > 0; b -= b&(-b))
    sum += BIT[b];

  return sum;
}
// Return sum A[a...b]
ll query(ll a, ll b)
{
  return query(b) - query(a-1);
}

int main()
{
	fastScan;
	ll N,i,tm;
	cin >> N;
	for(i = 1; i <= N; ++i)	
	{
		cin >> arr[i];
		inds[arr[i]].insert(i);
	}

	sort(arr+1,arr+N+1);
	ll ci = 1, ans = 0;

	for(i = 1; i <= N; ++i)
	{
		while(!inds[arr[i]].empty())
		{
			auto it = inds[arr[i]].lower_bound(ci);
			if(it == inds[arr[i]].end())
			{
				ans += (N-ci+1+query(ci,N));
				ci = 1;
			}
			else
			{
				tm = (*it);
				ans += (tm-ci+1+query(ci,tm));
				update(tm,-1);
				ci = tm+1;
				inds[arr[i]].erase(it);
			}
		}
		
	}

	cout << ans;

	return 0;
}