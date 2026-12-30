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

ll ans;
ll pow2s[20];
ll logs[100010];
ll ST[100010][20];
ll arr[100010];
vector<ll> inds[200010];
ll N;

void prec()
{
    ll i,j;
    pow2s[0] = 1;
    for(i = 1; i < 20; ++i)
        pow2s[i] = pow2s[i-1]*2;
        
    logs[1] = 0;
    for(i = 2, j = 2; i < 100010; ++i)
    {
        logs[i] = logs[i-1];
        if(i == j)
        {
            logs[i]++;
            j *= 2;
        }
    }
    
    for(i = 1; i <= N; ++i)
        ST[i][0] = i;
        
    for (j = 1; 1 << j <= N; j++)
    {
         for (i = 1; i + (1 << j) - 1 <= N; i++)
         {
              if (arr[ST[i][j - 1]] < arr[ST[i + (1 << (j - 1))][j - 1]])
                  ST[i][j] = ST[i][j - 1];
              else
                  ST[i][j] = ST[i + (1 << (j - 1))][j - 1];
         }
    }  
}

ll query(ll l , ll r)
{
    ll k = logs[r-l+1], pk = pow2s[k];
    if(arr[ST[l][k]] <= arr[ST[r-pk+1][k]])
        return arr[ST[l][k]];
    
    return arr[ST[r-pk+1][k]];
}


void rec(ll l, ll r)
{
    if(l > r)
        return;
    if(r > N || l < 1)
        return;

    ans++;
    ll mval = query(l,r);
    //trace3(l,r,mval)
    assert(!inds[mval].empty());

    ll i = lower_bound(inds[mval].begin(), inds[mval].end(), l)-inds[mval].begin(), last = l;
    for(; i < inds[mval].size() && inds[mval][i] <= r ; ++i)
    {
        //trace2(last, inds[mval][i]-1)
        rec(last, inds[mval][i]-1);
        last = inds[mval][i]+1;
    }

    //trace2(last, r)
    if(last != l)
        rec(last,r);
}

int main()
{
	fastScan;
	ll i;
	cin >> N;
    for(i = 1; i <= N; ++i)	
    {
        cin >> arr[i];
        inds[arr[i]].pb(i);
    }
        
    prec();
	
	rec(1,N);
	
	cout << ans;
	return 0;
}