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

ll dists[5010];
vector<pair<ll, ll>> edges[5010];
bool visited[5010];

void dijsktra(ll x)
{
	dists[x] = 0;
	set<pair<ll, ll>> q;
	q.insert(mp(0,x));
	ll dis,atV,i;
 
	while(!q.empty())
	{
		atV = q.begin()->second;
		q.erase(*q.begin());
 		if(visited[atV]) continue;
 		visited[atV] = true;

		for(auto it : edges[atV])
		{
			if(!visited[it.first]) 
			{
				dis = dists[atV];
				if(it.second > dis)
				    dis += ((it.second-dis+1)/2)*2;
				++dis;
				    
				if(dists[it.first] > dis)
				{
					dists[it.first] = dis;
					q.insert(mp(dists[it.first], it.first));
				}
			}
		}
	}
}


int main()
{
	fastScan;
	ll N,M,i;
	cin >> N >> M;
	
	for(i = 0; i < M; ++i)
	{
	    ll a,b,c;
	    cin >> a >> b >> c;
	    edges[a].pb({b,c});
	    edges[b].pb({a,c});
	}
	
	for(i = 0; i <= N; ++i)
	    dists[i] = BINF;
	
	dijsktra(1);
	
	/*for(i = 1; i <= N; ++i)
		trace2(i, dists[i]);*/

	if(dists[N] == BINF)
	    cout << -1;
	else
	    cout << dists[N];
	    
	return 0;
}