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

ll tmp[200010];
ll arr[200010];
vector<ll> edges[200010];
ll pos[200010], from[200010], to[200010];
ll sz;
ll ST[1000010][2];

void updatelazy(ll l, ll r, ll ss, ll se, ll i)
{
	ll mid = (ss + se)>>1, left = (i<<1), right = left+1;

	if(ST[i][1])
	{
		ST[i][1] = 0;
		ST[i][0] = se-ss+1-ST[i][0];
		if(ss != se)
		{
			ST[left][1] = 1-ST[left][1];
			ST[right][1] = 1-ST[right][1];
		}		
	}
	
 	if(se < ss || r < ss || l > se)
 		return;

 	if(ss >= l && se <= r)
 	{
 		ST[i][0] = se-ss+1-ST[i][0];
 		if(ss != se)
 		{
			ST[left][1] = 1-ST[left][1];
			ST[right][1] = 1-ST[right][1];
		}
		return;
 	}

	updatelazy(l,r,ss,mid,left);
	updatelazy(l,r,mid+1,se,right);

	ST[i][0] = ST[left][0]+ST[right][0];	
}

ll query(ll ss, ll se, ll l, ll r, ll i)
{
    ll mid = (ss + se)>>1, left = (i<<1), right = left+1;

    if(ST[i][1])
	{
		ST[i][1] = 0;
		ST[i][0] = se-ss+1-ST[i][0];
		if(ss != se)
		{
			ST[left][1] = 1-ST[left][1];
			ST[right][1] = 1-ST[right][1];
		}	
	}

	if(se < ss || r < ss || l > se)
		return 0;
	
	if(ss >= l && se <= r)
		return ST[i][0];
	
	return query(ss,mid,l,r,left)+query(mid+1,se,l,r,right);
}

void buildST(ll ss, ll se, ll ind)
{
	if(se < se)
		return;

	if(ss == se)
	{
		ST[ind][0] = arr[se];
		return;
	}
	ll mid = (ss+se)>>1, left = ind<<1, right = (left|1);
	buildST(ss, mid, left);
	buildST(mid+1, se, right);
	ST[ind][0] = ST[left][0]+ST[right][0];
}

void dfs(ll n, ll p)
{
	pos[n] = ++sz;
	arr[pos[n]] = tmp[n];
	from[n] = sz;
	to[n] = sz;
	for(auto it : edges[n])
	{
		if(it != p)
		{
			dfs(it,n);
			to[n] = MAX(to[n], to[it]);
		}
	}
}

int main()
{
	fastScan;
	ll N,Q,i;
	cin >> N;
	
	for(i = 2; i <= N; ++i)
	{
		ll x; cin >> x;
		edges[x].pb(i);
		edges[i].pb(x);
	}

	for(i = 1; i <= N; ++i)
		cin >> tmp[i];

	dfs(1,1);
	buildST(1,N,1);
	/*for(i = 1; i <= N; ++i)
		trace3(pos[i], from[i], to[i])*/

	cin >> Q;

	while(Q--)
	{
		string str; ll v;
		cin >> str; cin >> v;
		if(str == "get")
		{
			cout << query(1,N,from[v],to[v],1) << endl;
		}
		else
		{
			updatelazy(from[v],to[v],1,N,1);
		}
	}
	
	return 0;
}