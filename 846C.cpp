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

ll arr[6000];
ll pa[6000];
ll ST[6000][30];
ll logs[6000];

void process2(ll N)
{   
   ll i, j;

   for (i = 0; i < N; i++)
         ST[i][0] = i;

   for (j = 1; (1 << j) <= N; j++)
   {
        for (i = 0; i + (1 << j) - 1 < N; i++)
        {
          if (pa[ST[i][j - 1]] < pa[ST[i + (1 << (j - 1))][j - 1]])
              ST[i][j] = ST[i][j - 1];
          else
              ST[i][j] = ST[i + (1 << (j - 1))][j - 1];
        }
  }
}  

ll query(ll l , ll r)
{
  ll k = logs[r-l+1];
  //trace3(l,r,k)
  if(pa[ST[l][k]] <= pa[ST[r-(1LL<<k)+1][k]])
    return ST[l][k];

  return ST[r-(1<<k)+1][k];
}

int main()
{
	fastScan;
	ll N,i,x=2,j,k;

	logs[1] = 0;
    for(i = 2; i < 5010; ++i)
    {
        logs[i] = logs[i-1];
        if(i == x)
        {
            logs[i]++;
            x *= 2;
        }
    }

	cin >> N;
	for(i = 0; i < N; ++i)	
		cin >> arr[i];

	pa[0] = arr[0];
	for(i = 1; i < N; ++i)
		pa[i] = pa[i-1]+arr[i];
	pa[i] = pa[i-1];

	process2(N+1);

	ll ans = -BINF, tans = 0;
	ll ai,aj,ak;

	for(i = 0; i <= N; ++i)
	{
		for(j = i; j <= N; ++j)
		{
			tans = -pa[N-1];

			if(i)
				tans += 2*pa[i-1];
			if(j)
				tans += 2*pa[j-1];

			ll tj = query(MAX(0,i-1),MAX(0,j-1));
			tans -= 2*pa[tj];
			tj++;

			//trace4(i,j,tj,tans)

			if(i <= tj && tj <= j && tans > ans)
			{
				ans = tans;
				ai = i;
				ak = j;
				aj = tj;
			}
		}
	}

	cout << ai << " " << aj << " " << ak;
	
	return 0;
}