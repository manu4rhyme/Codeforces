// Code by manu4rhyme

#include <cstdio>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <map>
#include <queue>
#include <stack>
#include <set>
#include <climits>
#include <iostream>
#define bitcount    __builtin_popcountll
#define tr(it,c)  for(auto it=(c).begin();it!=(c).end();it++)
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int N,M;
long long int a,b;
char grid[600][600];
bool visited[600][600];
long long int dists[600][600];

void dijsktra(int x, int y)
{
	dists[x][y] = 0;
	set< pair<long long int, pair < pair<int, int>, long long int > > > q;
	q.insert(mp(0, mp( mp(x,y), b)));
	long long int dis, costt, costn;
	int atVx, atVy,i;
 
	while(!q.empty())
	{
		atVx = (q.begin()->second).first.first;
		atVy = (q.begin()->second).first.second;
		costt = (q.begin()->second).second;
		costn = (costt == a) ? b : a;
		q.erase(*q.begin());
 		if(visited[atVx][atVy]) continue;
 		visited[atVx][atVy] = true;
 		//printf("%d %d\n", atVx, atVy);

 		if(atVx > 0)
 		{
 			if(grid[atVx-1][atVy] == '.' && !visited[atVx-1][atVy])
 			{
 				dis = dists[atVx][atVy] + costt;
 				if(dists[atVx-1][atVy] > dis)
 				{
 					dists[atVx-1][atVy] = dis;
 					q.insert(mp(dists[atVx-1][atVy], mp(mp(atVx-1,atVy), costn)));
 				}
 			}
 		}
 		if(atVx < N-1)
 		{
 			if(grid[atVx+1][atVy] == '.' && !visited[atVx+1][atVy])
 			{
 				dis = dists[atVx][atVy] + costt;
 				if(dists[atVx+1][atVy] > dis)
 				{
 					dists[atVx+1][atVy] = dis;
 					q.insert(mp(dists[atVx+1][atVy], mp(mp(atVx+1,atVy), costn)));
 				}
 			}
 		}
 		if(atVy > 0)
 		{
 			if(grid[atVx][atVy-1] == '.' && !visited[atVx][atVy-1])
 			{
 				dis = dists[atVx][atVy] + costt;
 				if(dists[atVx][atVy-1] > dis)
 				{
 					dists[atVx][atVy-1] = dis;
 					q.insert(mp(dists[atVx][atVy-1], mp(mp(atVx,atVy-1), costn)));
 				}
 			}
 		}
 		if(atVy < M-1)
 		{
 			if(grid[atVx][atVy+1] == '.' && !visited[atVx][atVy+1])
 			{
 				dis = dists[atVx][atVy] + costt;
 				if(dists[atVx][atVy+1] > dis)
 				{
 					dists[atVx][atVy+1] = dis;
 					q.insert(mp(dists[atVx][atVy+1], mp(mp(atVx,atVy+1), costn)));
 				}
 			}
 		}	
 	}
}

int main()
{
	int i,j;
	scanf("%d",&M);
	scanf("%d",&N);
	scanf("%I64d",&a);
	scanf("%I64d",&b);

	for(i = 0; i < N; ++i)
		scanf("%s", grid[i]);

	for(i = 0; i < N; ++i)
		for(j = 0; j < M; ++j)
			dists[i][j] = BINF;

	dijsktra(0,0);
	if(visited[N-1][M-1])
		printf("%I64d\n", dists[N-1][M-1]);
	else
		printf("IMPOSSIBLE\n");

	return 0;
}