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


ll BITree[3000][3000];


void update(int i, int j, int val) 
{
   ll diff = val;  // get the diff
   i++; j++;
   for (ll x = i; x < 3000; x +=x&(-x)) {
       for (ll y = j; y < 3000; y +=y&(-y)) {
           BITree[x][y] += diff;
       }
   }
}

ll getSum(ll i, ll j) 
{
  ll sum = 0;
  i++; j++;
  for (ll x=i; x>0; x-=x&(-x)) {
      for (ll y=j; y>0; y-=y&(-y)) {
          sum += BITree[x][y];
      }
  }
  return sum;
}

ll sumRegion(int i1, int j1, int i2, int j2) 
{
  	return getSum(i2, j2) - getSum(i1-1, j2) - getSum(i2, j1-1) + getSum(i1-1, j1-1);
}

ll idgrid[3000][3000];

int main()
{
	fastScan;
	ll N,M,Q,i,t,r1,c1,r2,c2,id;
	cin >> N >> M >> Q;

	id = 1;

	while(Q--)
	{
		cin >> t >> r1 >> c1 >> r2 >> c2;
		if(t == 1)
		{
			id = rand()*(rand()%10000);
			update(r1,c1,id);
			update(r2+1,c2+1,id);
			update(r1,c2+1,-id);
			update(r2+1,c1,-id);
			idgrid[r1][c1] = id;
			/*idgrid[r1][c2] = id;
			idgrid[r2][c1] = id;
			idgrid[r2][c2] = id;*/
			//id++;
		}
		else if(t == 2)
		{
			ll tid = idgrid[r1][c1];
			update(r1,c1,-tid);
			update(r2+1,c2+1,-tid);
			update(r1,c2+1,tid);
			update(r2+1,c1,tid);
			idgrid[r1][c1] = 0;
			/*idgrid[r1][c2] = 0;
			idgrid[r2][c1] = 0;
			idgrid[r2][c2] = 0;*/
		}
		else
		{
			/*if(idgrid[r1][c1] || idgrid[r2][c2])
			{
				cout << "No" << endl;
				continue;
			}*/

			ll s1 = getSum(r1,c1), s2 = getSum(r2,c2);
			//trace2(s1,s2)
			if(s1 == s2)
				cout << "Yes" << endl;
			else
				cout << "No" << endl;

			continue;
		}
	}
	
	
	return 0;
}

