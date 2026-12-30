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

vector<int> vals;
bool visited[1010][15][10];
bool endnow;
int M;
vector<int> tans,ans;

void rec(int n, int diff, int lst)
{
	if(visited[n][diff][lst])
		return;

	visited[n][diff][lst] = true;
	if(n > M)
	{
		endnow = true;
		ans = tans;
		return;
	}

	for(int i = 0; i < vals.size(); ++i)
	{
		if(vals[i] == lst)
			continue;
		if((endnow != true) && (vals[i] > diff))
		{ 
			tans.pb(vals[i]);
			rec(n+1,vals[i]-diff, vals[i]);
			tans.pop_back();
		}
	}
}

int main()
{
	fastScan;
	int i,j,k;
	string str;
	cin >> str;
	for(i = 0; i < str.size(); ++i)
	{
		if(str[i] == '1')
			vals.pb(i+1);
	}

	cin >> M;

	rec(1,0,-1);

	/*vector<int> ans;
	k = M+1;
	while(k > 1)
	{
		int fl = 1;
		for(i = 0; i < 15; ++i)
		{
			for(j = 0; j < 10; ++j)
			{
				if(visited[M][i][j]);
			}
		}	
		--k;
	}*/

	/*for(i = 0; i < ans.size(); ++i)
			cout << ans[i] << " ";*/

	if(ans.size() == M)
	{
		cout << "YES" << endl;
		for(i = 0; i < ans.size(); ++i)
			cout << ans[i] << " ";
	}
	else
		cout << "NO";

	return 0;
}