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

ll serves[200010];
ll winSoFar1[200010];
ll winSoFar2[200010];
ll indOfKWins1[200010];
ll indOfKWins2[200010];

ll solve(ll N, ll t)
{
	//trace2(N,t)
	ll ci = 0, sets1 = 0, sets2 = 0, ni, w1, w2;
	while(ci < N)
	{
		//trace(ci)
		w1 = winSoFar1[ci], w2 = winSoFar2[ci];
		if(indOfKWins1[w1+t] < indOfKWins2[w2+t])
		{
			ci = indOfKWins1[w1+t];
			if(ci <= N) 
				++sets1;			
		}
		else
		{
			ci = indOfKWins2[w2+t];
			if(ci <= N)
				++sets2;			
		}
	}

	if(ci == N)
	{
		if(sets2 > sets1 && serves[N] == 2)
			return sets2;

		if(sets2 < sets1 && serves[N] == 1)
			return sets1;
	}

	return -1;
}


int main()
{
	fastScan;
	ll N,i;
	cin >> N;
	
	for(i = 1; i <= N; ++i)	
	{
		cin >> serves[i];
		winSoFar1[i] = winSoFar1[i-1];
		winSoFar2[i] = winSoFar2[i-1];
		if(serves[i] == 1)
		{
			winSoFar1[i]++;
			indOfKWins1[winSoFar1[i]] = i;
		}
		else
		{
			winSoFar2[i]++;
			indOfKWins2[winSoFar2[i]] = i;
		}
	}

	for(i = 1; i <= 2*N; ++i)
	{
		if(indOfKWins2[i] == 0)
			indOfKWins2[i] = INF;
		if(indOfKWins1[i] == 0)
			indOfKWins1[i] = INF;
	}
	
	set<pair<ll,ll>> ans;

	for(ll t = 1; t <= N; ++t)
	{
		ll tmp = solve(N,t);
		if(tmp != -1)
			ans.insert({tmp,t});
	}

	cout << ans.size() << endl;
	for(auto it : ans)
		cout << it.first << " " << it.second << endl;
	
	return 0;
}