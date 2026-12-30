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

int N,M,r1,c1,r2,c2;
string arr[510];
int iceW[510][510];
bool visited[510][510];
bool ans;

void dfs(int x, int y)
{
	//trace2(x,y);

	if(visited[x][y])
		return;

	visited[x][y] = true;
	iceW[x][y]--;

	if(x == r2 && y == c2)
	{
		if(iceW[x][y] == 0)
		{
			ans = true;
			return;
		}
		int cnt = 0;
		if(x > 0 && iceW[x-1][y] == 2)
			ans = true;
		if(x < N-1 && iceW[x+1][y] == 2)
			ans = true;
		if(y > 0 && iceW[x][y-1] == 2)
			ans = true;
		if(y < M-1 && iceW[x][y+1] == 2)
			ans = true;
		return ;
	}

	if(iceW[x][y] == 0)
		return;

	if(x > 0)
	{
		dfs(x-1, y);
	}

	if(x < N-1)
	{
		dfs(x+1, y);
	}

	if(y > 0)
	{
		dfs(x, y-1);
	}

	if(y < M-1)
	{
		dfs(x,y+1);
	}

	iceW[x][y]++;
}

int main()
{
	fastScan;
	int i,j;
	cin >> N >> M;
	for(i = 0; i < N; ++i)
		cin >> arr[i];


	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < M; ++j)
		{
			iceW[i][j] = (arr[i][j] == '.' ? 2 : 1);
		}
	}

	cin >> r1 >> c1; --r1; --c1;
	cin >> r2 >> c2; --r2; --c2;
	iceW[r1][c1]++;
	ans = false;

	dfs(r1,c1);

	if(ans)
		cout << "YES" << endl;
	else
		cout << "NO" << endl;


	return 0;
}