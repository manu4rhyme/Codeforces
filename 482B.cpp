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

ll arr[100010];
ll ST[40][400010];

void updatelazy(ll l, ll r, ll ss, ll se, ll i, ll b)
{
	if(ST[b][i])
		return;

	if(ss == l && se == r)
	{
		ST[b][i] = 1;
		return;
	}

	ll mid = (ss + se)>>1, left = (i<<1), right = left+1;
 
	if(r <= mid)
		updatelazy(l,r,ss,mid,left,b);
	else if(l > mid)
		updatelazy(l,r,mid+1,se,right,b); 
	else
	{
		updatelazy(l,mid,ss,mid,left,b);
		updatelazy(mid+1,r,mid+1,se,right,b);
	}

	ST[b][i] = (ST[b][left] & ST[b][right]);
}

ll query(ll ss, ll se, ll qs, ll qe, ll ind, ll toA)
{
    if (se == qs && se == qe)
    	return ST[b][ind];

    ll mid = (ss+se)>>1;

    if(qe <= mid)
    	return query(ss, mid, qs, qe, 2*ind, toA);
    else if(qs > mid)
    	return query(mid+1,se,qs,qe,2*ind+1,toA);
   
    return (query(ss, mid, qs, mid, 2*ind, toA) & query(mid+1,se,mid+1,qe,2*ind+1,toA));
}

vector<pair<pair<ll,ll>,ll>> queries;

int main()
{
	fastScan;
	ll N,M,i,j;
	cin >> N >> M;
	queries.resize(M);

	for(i = 0; i < M; ++i)
		cin >> queries[i].first.first >> queries[i].first.second >> queries[i].second;


	
	return 0;
}