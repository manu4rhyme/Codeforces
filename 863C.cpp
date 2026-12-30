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

ll matA[4][4];
ll matB[4][4];
ll vis[4][4];
ll psumA[1000010];
ll psumB[1000010];

ll getSco(ll a, ll b)
{
	if(a == 1 && b == 3)
		return 1;
	if(a == 2 && b == 1)
		return 1;
	if(a == 3 && b == 2)
		return 1;

	return 0;
}

int main()
{
	fastScan;
	ll K,a,b,i,ta,tb,j,scA=0,scB=0,prd,prdscA,prdscB;
	cin >> K >> a >> b;

	for(i = 1; i <= 3; ++i)
		for(j = 1; j <= 3; ++j)
			cin >> matA[i][j];

	for(i = 1; i <= 3; ++i)
		for(j = 1; j <= 3; ++j)
			cin >> matB[i][j];

	ta = a; tb = b;
	scA = getSco(a,b);
	scB = getSco(b,a);
	vis[a][b] = 1;
	psumA[1] = scA;
	psumB[1] = scB;

	for(i = 2; i <= K ; ++i)
	{
		//trace2(ta,tb)
		ll tta = matA[ta][tb], ttb = matB[ta][tb];
		ta = tta; tb = ttb;

		if(!vis[ta][tb])
		{
			vis[ta][tb] = i;
		}
		else
		{
			prd = i-vis[ta][tb];
			prdscA = scA-psumA[i-prd-1];
			prdscB = scB-psumB[i-prd-1];
			break;
		}

		scA += getSco(ta, tb);
		scB += getSco(tb, ta);
		psumA[i] = scA;
		psumB[i] = scB;
	}

	//trace(prd)
	K -= (i-1);
	//trace3(K,scA,scB)
	ll ansA = scA + (K/prd)*prdscA, ansB = scB+(K/prd)*prdscB;

	ll lft = K%prd;

	//trace(lft)

	for(i = 1; i <= lft; ++i)
	{
		ansA += getSco(ta, tb);
		ansB += getSco(tb, ta);
		ll tta = matA[ta][tb], ttb = matB[ta][tb];
		ta = tta; tb = ttb;
	}
	
	cout << ansA << " " << ansB;

	return 0;
}