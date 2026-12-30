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

int l[4][4];

int main()
{
	fastScan;
	int N,i,j;
	for(i = 0; i < 4; ++i)
	{
		for(j = 0; j < 4; ++j)
			cin >> l[i][j];
	}

	bool ans = false;

	ans |= (l[0][3] && (l[0][0] || l[0][1] || l[0][2] || l[1][0] || l[2][1] || l[3][2]));
	ans |= (l[1][3] && (l[1][0] || l[1][1] || l[1][2] || l[0][2] || l[2][0] || l[3][1]));
	ans |= (l[2][3] && (l[2][0] || l[2][1] || l[2][2] || l[0][1] || l[1][2] || l[3][0]));
	ans |= (l[3][3] && (l[3][0] || l[3][1] || l[3][2] || l[0][0] || l[1][1] || l[2][2]));

	if(ans)
		cout << "YES";
	else
		cout << "NO";

	
	return 0;
}