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

ll coords[1010][5];
bool bads[1010];

int main()
{
	fastScan;
	ll N,i,j,k;
	cin >> N;	
	
	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < 5; ++j)
			cin >> coords[i][j];
	}

	for(i = 0; i < N; ++i)
	{
		if(bads[i])
			continue;

		for(j = i+1; j < N; ++j)
		{

			for(k = j+1; k < N; ++k)
			{
				ll dotP = 0;

				for(ll l = 0; l < 5; ++l)
					dotP += (coords[j][l]-coords[i][l])*(coords[k][l]-coords[i][l]);
				
				if(dotP > 0)
				{
					bads[i] = true;
					//bads[j] = true;
					//bads[k] = true;
				}
				else
				{
					bads[j] = true;
					bads[k] = true;
				}

				dotP = 0;
				for(ll l = 0; l < 5; ++l)
					dotP += (coords[i][l]-coords[j][l])*(coords[k][l]-coords[j][l]);
				
				if(dotP > 0)
				{
					bads[j] = true;
					//bads[j] = true;
					//bads[k] = true;
				}
				else
				{
					bads[i] = true;
					bads[k] = true;
				}

				dotP = 0;
				for(ll l = 0; l < 5; ++l)
					dotP += (coords[i][l]-coords[k][l])*(coords[j][l]-coords[k][l]);
				
				if(dotP > 0)
				{
					bads[k] = true;
					//bads[j] = true;
					//bads[k] = true;
				}
				else
				{
					bads[i] = true;
					bads[j] = true;
				}
			}
		}
	}

	vector<ll> ans;
	for(i = 0; i < N; ++i)
		if(!bads[i]) ans.pb(i+1);

	cout << ans.size() << endl;;
	for(auto it : ans)
		cout << it << " ";

	return 0;
}