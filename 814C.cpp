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

int prec[1510][30];
int DP[1510][1510];
string str;

int main()
{
	fastScan;
	int N,i,j,k,Q;
	char ch;
	cin >> N;
	cin >> str;

	for(k = 0; k < 26; ++k)
	{
		int len = 0;
		for(i = 1; i <= N; ++i)
		{
			int cn = str[i-1]-'a';
			if(cn == k)
				++len;
			else
				len = 0;
			DP[i][0] = len;
		}

		for(i = 1; i <= N; ++i)
		{
			for(j = 1; j <= N; ++j)
			{
				int cn = str[i-1]-'a';
				if(cn == k)
					DP[i][j] = DP[i-1][j]+1;
				else
					DP[i][j] = DP[i-1][j-1]+1;
			}
		}
		/*cout << (char)('a'+k) << endl;
		for(i = 1; i <= N; ++i)
		{
			for(j = 1; j <= N; ++j)
				cout << DP[i][j] << " ";
			cout << endl;
		}*/

		for(i = 1; i <= N; ++i)
		{
			int mx = -1;
			for(j = 1; j <= N; ++j)
				mx = MAX(mx,DP[j][i]);
			prec[i][k] = mx;
		}
	}

	cin >> Q;
	while(Q--)
	{
		cin >> i >> ch;
		cout << prec[i][ch-'a'] << endl;
	}

	return 0;
}