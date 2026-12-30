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

ll knights[400010];
ll ST[1300010];

void updatelazy(ll l, ll r, ll ss, ll se, ll i, ll v)
{
	if(ST[i])
		return;

	if(ss == l && se == r)
	{
		ST[i] = v;
		return;
	}

	ll mid = (ss + se)>>1, left = (i<<1), right = left+1;
 
	if(r <= mid)
		updatelazy(l,r,ss,mid,left,v);
	else if(l > mid)
		updatelazy(l,r,mid+1,se,right,v); 
	else
	{
		updatelazy(l,mid,ss,mid,left,v);
		updatelazy(mid+1,r,mid+1,se,right,v);
	}
}

ll query(ll ss, ll se, ll qs, ll ind, ll toA)
{
	if(ST[ind])
		toA = ST[ind];

    if (se == ss)
    	return toA;

    ll mid = (ss+se)>>1;

    if(qs <= mid)
    	return query(ss, mid, qs, 2*ind, toA);
   
    return query(mid+1, se, qs, 2*ind+1, toA);
}

int main()
{
	fastScan;
	ll N,M,i;
	cin >> N >> M;

	while(M--)
	{
		ll l,r,x;
		cin >> l >> r >> x;
		if(x > l) updatelazy(l,x-1,1,N,1,x);
		if(x < r) updatelazy(x+1,r,1,N,1,x);
	}
	
	for(i = 1; i <= N; ++i)
		cout << query(1,N,i,1,0) << " ";
	
	return 0;
}