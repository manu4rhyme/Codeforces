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

ll dx[4] = {0,-1,0,1};
ll dy[4] = {-1,0,1,0};

ll mat[1010][1010];

bool visited[1010][1010];
queue<pair<ll,pair<ll,ll>>> q;

ll bfs(ll K)
{
	ll sx,sy,ex,ey; cin >> sx >> sy >> ex >> ey;
	q.push({0,mp(sx,sy)});
	visited[sx][sy] = true;

	while(!q.empty())
	{
		pair<ll,ll> atv = q.front().second;
				//trace2(atv.first, atv.second)

		ll cdist = q.front().first; q.pop();
		if(atv.first == ex && atv.second == ey)
			return cdist;

		for(ll j = 0; j < 4; ++j)
		{
			ll nx = atv.first, ny = atv.second;
			for(ll i = 1; i <= K; ++i)
			{
				nx += dx[j];
				ny += dy[j];
				
				if(mat[nx][ny] == 0)
					break;
				if(!visited[nx][ny])
				{
					visited[nx][ny] = true;
					if(nx == ex && ny == ey)
						return cdist+1;
					q.push({cdist+1,mp(nx,ny)});
				}
			}
		}
	}

	return -1;
}
int main()
{
	fastScan;
	ll N,M,K,i,j,k;
	cin >> N >> M >> K;

	for(i = 1; i <= N; ++i)
	{
		string str;
		cin >> str;
		for(j = 0; j < M; ++j)
			mat[i][j+1] = ((str[j] == '.') ? 1 : 0);
	}

	cout << bfs(K);

	return 0;
}