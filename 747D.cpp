#include <bits/stdc++.h>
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
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

int DP[200010][2];
int wear[200010][2];
int t[200010];

int main()
{
	fastScan;
	int N,k,i,j;
	cin >> N >> k;
	for(i = 0; i < N; ++i)
		cin >> t[i];

	if(t[0] >= 0)
	{
		wear[0][0] = 0;
		wear[0][1] = 1;
		DP[0][0] = 0;
		if(k > 0) DP[0][1] = 1;
		else DP[0][1] = INF;
	}
	else
	{
		wear[0][0] = 0;
		wear[0][1] = 1;
		DP[0][0] = INF;		
		if(k > 0) DP[0][1] = 1;
		else DP[0][1] = INF;
	}

	for(i = 1; i < N; ++i)
	{
		DP[i][0] = INF;
		DP[i][1] = INF;
		wear[i][0] = MIN(wear[i-1][0], wear[i-1][1]);
		wear[i][1] = MIN(wear[i-1][0], wear[i-1][1])+1;
		if(t[i] >= 0)
		{
			if(DP[i-1][0] < INF)
			{
				DP[i][0] = MIN(DP[i][0], DP[i-1][0]);
				wear[i][0] = wear[i-1][0];
				if(wear[i-1][0] < k) 
				{
					DP[i][1] = MIN(DP[i][1], DP[i-1][0]+1);
					wear[i][1] = wear[i-1][0]+1;
				}
				else
					wear[i][1] = wear[i-1][0];
			}
			if(DP[i-1][1] < INF)
			{
				if(DP[i][0] > DP[i-1][1]+1)
				{
					DP[i][0] = DP[i-1][1]+1;
					wear[i][0] = wear[i-1][1];
				}
				if(wear[i-1][1] < k)
				{
					if(DP[i][1] > DP[i-1][1])
					{
						DP[i][1] = DP[i-1][1];
						wear[i][1] = wear[i-1][1]+1;
					}
				}
				else
					wear[i][1] = MIN(wear[i][1], wear[i-1][1]);
			}
		}
		else
		{

			if(DP[i-1][0] < INF)
			{
				if(wear[i-1][0] < k)
				{
					DP[i][1] = MIN(DP[i][1],DP[i-1][0]+1);
					wear[i][1] = wear[i-1][0]+1;
				}
				else
					wear[i][1] = wear[i-1][0];
			}
			if(DP[i-1][1] < INF)
			{
				if(wear[i-1][1] < k)
				{
					if(DP[i][1] > DP[i-1][1])
					{
						DP[i][1] = DP[i-1][1];
						wear[i][1] = wear[i-1][1]+1;
					}
				}
				else
					wear[i][1] = MIN(wear[i][1],wear[i-1][1]);
			}
		}
	}

	for(i = 0; i < N; ++i)
		cout << DP[i][0] << " " << DP[i][1] << " " << wear[i][0] << " " << wear[i][1] << endl;

	int ans = MIN(DP[N-1][0], DP[N-1][1]);
	if(ans < INF)
		cout << ans;
	else
		cout << -1;

	return 0;
}