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

ll N;
ll cmap[250];
ll arr[100010];
ll psums[100010][12][4];
ll ft[100010][12][4];

void update(ll e, ll t, ll p, ll v)
{
  for (; p <= N; p += p&(-p))
    ft[p][e][t] += v;
}

// Add v to A[a...b] 
void update(ll e, ll t, ll a, ll b, ll v)
{
  update(e, t, a, v);     
  update(e, t, b + 1, -v);  	 
}
// Return A[b]	 
ll query(ll e, ll t, ll b)
{
  ll sum = psums[b][e][t];     
  //trace3(e,t,b);
  for(; b > 0; b -= b&(-b))
    sum += ft[b][e][t];
  
  return sum;
}

int main()
{
	fastScan;
	cmap['A'] = 0;
	cmap['T'] = 1;
	cmap['G'] = 2;
	cmap['C'] = 3;

	string str;
	cin >> str;

	ll i,j,k,Q,t;
	N = str.size();

	for(i = 1; i <= N; ++i)
		arr[i] = cmap[str[i-1]];

	for(i = 1; i <= N; ++i)
	{
		for(j = 1; j < 12; ++j)
		{
			for(k = 0; k < 4; ++k)
				if(i-j) psums[i][j][k] = psums[i-j][j][k];

			psums[i][j][arr[i]]++;
		}
	}
	
	for(i = 1; i <= N; ++i)
		for(j = 1; j < 12; ++j)
			for(k = 0; k < 4; ++k)
				trace4(i,j,k,psums[i][j][k]);

	cin >> Q;

	while(Q--)
	{
		cin >> t;
		if(t == 1)
		{
			ll x; char c;
			cin >> x >> c;
			trace3(t,x,c);
			for(i = 1; i < 12; ++i)
			{
				update(i,arr[x],x,N,-1);
				update(i,cmap[c],x,N,1);
			}
		}
		else
		{
			ll l,r,ne,ans = 0,li,ri;
			string e; 
			cin >> l >> r >> e;
			ne = e.size();
			trace5(t,l,r,e,ne);
			for(i = 0; i < ne; ++i)
			{
				li = i+l, ri = ((r-l)/ne)*ne;
				ri += li;
				if(ri > r)
					ri -= ne;

				trace2(li,ri);
				ans += query(ne,cmap[e[i]],ri);
				ans -= query(ne,cmap[e[i]],li-1);
				trace2(query(ne,cmap[e[i]],ri),query(ne,cmap[e[i]],li-1));
			}
			cout << ans << endl;
		}
	}

	return 0;
}