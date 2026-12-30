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

string grid[1010];
bool DP[1010][1010][4][3];
int movex[4] = {0,1,0,-1};
int movey[4] = {1,0,-1,0};

void rec(int x, int y, int dir, int turns)
{
	//trace4(x,y,dir,turns);

	if(DP[x][y][dir][turns])
		return;

	DP[x][y][dir][turns] = true;

	int nx = x + movex[dir], ny = y + movey[dir];
	if(grid[nx][ny] != '*')
		rec(nx,ny,dir,turns);

	if(turns != 2)
	{
		rec(x,y,(dir+1) % 4,turns+1);
		rec(x,y,(dir+3) % 4,turns+1);
	}
}

int main()
{
	fastScan;
	int N,M,i,j,sx,sy,ex,ey;
	cin >> N >> M;
	
	for(i = 1; i <= N; ++i)
	{
		cin >> grid[i];
		grid[i] = '*'+grid[i]+'*';
	}

	for(i = 0; i <= M; ++i)
	{
		grid[0] += "*";
		grid[N+1] += '*';
	}

	/*for(i = 0; i <= N; ++i)
		cout << grid[i] << endl;*/

	for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
		{
			if(grid[i][j] == 'S')
			{
				sx = i; sy = j;
			}
			if(grid[i][j] == 'T')
			{
				ex = i; ey = j;
			}
		}
	}

	//trace2(sx, sy);
	//trace2(ex, ey);

	rec(sx,sy,0,0);
	rec(sx,sy,1,0);
	rec(sx,sy,2,0);
	rec(sx,sy,3,0);

	bool ans = false;
	for(i = 0; i < 4; ++i)
		for(j = 0; j < 3; ++j)
			ans |= DP[ex][ey][i][j];

	if(ans)
		cout << "YES" << endl;
	else
		cout << "NO" << endl;

	return 0;
}