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

ll mat[2][20000];
string str;

void fillit(ll ind, ll M)
{
	ll i = 0;
	for(char ch : str)
	{
		mat[ind][i+3] = 0;
		if(ch == '1' || ch == '3' || ch == '5' || ch == '7' || ch == '9' || ch == 'B' || ch == 'D' || ch == 'F')
			mat[ind][i+3] = 1;

		mat[ind][i+2] = 0;
		if(ch == '2' || ch == '3' || ch == '6' || ch == '7' || ch == 'A' || ch == 'B' || ch == 'E' || ch == 'F')
			mat[ind][i+2] = 1;

		mat[ind][i+1] = 0;
		if(ch == '4' || ch == '5' || ch == '6' || ch == '7' || ch == 'C' || ch == 'D' || ch == 'E' || ch == 'F')
			mat[ind][i+1] = 1;

		mat[ind][i] = 0;
		if(ch == '8' || ch == '9' || ch == 'A' || ch == 'B' || ch == 'C' || ch == 'D' || ch == 'E' || ch == 'F')
			mat[ind][i] = 1;

		i += 4;
	}
}

int main()
{
	fastScan;
	ll N,M,i,j,k;
	cin >> N >> M;
	ll cind = 0, ans = 0;
	cin >> str;

	fillit(cind, M);
	for(i = 0; i < M; ++i)
	{
		if(mat[cind][i])
		{
			++ans;
			if(i && mat[cind][i-1])
				--ans;
		}		
	}
	trace(ans)
	cind = 1;

	for(i = 1; i < N; ++i)
	{
		cin >> str;
		fillit(cind, M);
		for(j = 0; j < M; ++j)
		{
			//cerr << mat[cind][j];
			if(mat[cind][j])
			{
				++ans;
				if((j && mat[cind][j-1]) || (mat[1-cind][j]))
					--ans;
			}			
		}
		trace(ans)
		//cerr << endl;
		cind = 1-cind;
	}
	cout << ans;
	return 0;
}